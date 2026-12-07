/*
 * XREFs of LdrpAccessResourceData
 * Callers:
 *     LdrAccessResource
 *     RtlFindMessage
 *     RtlLoadString
 * Callees:
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpGetAlternateResourceModuleHandleEx
 *     LdrpGetImageSize
 *     LdrpTraceLoadMUIDll
 *     RtlGetCurrentServiceSessionId
 *     RtlImageDirectoryEntryToData
 */

__int64 __fastcall LdrpAccessResourceData(__int64 BaseOfImage, unsigned int *a2, unsigned __int64 *a3, _DWORD *a4)
{
  _BYTE *v8; // rsi
  _DWORD *SharedData; // rcx
  _BYTE *v10; // rcx
  unsigned __int8 *v11; // r13
  unsigned int ImageSize; // ebp
  _DWORD *v13; // rcx
  unsigned __int64 v15; // r12
  unsigned int *v16; // rax
  __int64 v17; // rdx
  char *AlternateResourceModuleHandle; // rax
  unsigned __int8 *v19; // rcx
  __int64 v20; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v21[6]; // [rsp+28h] [rbp-30h] BYREF
  ULONG Size; // [rsp+60h] [rbp+8h] BYREF

  v21[0] = 0LL;
  v20 = 0LL;
  v8 = (_BYTE *)(&SharedUserData + 901);
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v10 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v10 = (_BYTE *)(&SharedUserData + 901);
  }
  v11 = (_BYTE *)(&SharedUserData + 900);
  if ( (*v10 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v19 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v19 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll(L",.", *v19);
  }
  if ( !BaseOfImage || !a2 )
  {
    return 3221225485LL;
  }
  if ( NtCurrentTeb()->ResourceRetValue
    && *(_QWORD *)NtCurrentTeb()->ResourceRetValue == BaseOfImage
    && *((unsigned int **)NtCurrentTeb()->ResourceRetValue + 1) == a2 )
  {
    BaseOfImage = *((_QWORD *)NtCurrentTeb()->ResourceRetValue + 2);
LABEL_10:
    ImageSize = LdrpAccessResourceDataNoMultipleLanguage(BaseOfImage, a2, a3, a4);
    goto LABEL_11;
  }
  v15 = BaseOfImage & 0xFFFFFFFFFFFFFFFCuLL;
  v16 = (unsigned int *)RtlImageDirectoryEntryToData((PVOID)BaseOfImage, 1u, 2u, &Size);
  if ( !v16 )
  {
    ImageSize = -1073741687;
    goto LABEL_11;
  }
  if ( a2 < v16 )
  {
LABEL_26:
    AlternateResourceModuleHandle = (char *)LdrpGetAlternateResourceModuleHandleEx(
                                              BaseOfImage,
                                              v17,
                                              (unsigned __int64)a2,
                                              v21);
    if ( (unsigned __int64)(AlternateResourceModuleHandle - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      BaseOfImage = (__int64)AlternateResourceModuleHandle;
    }
    goto LABEL_10;
  }
  ImageSize = LdrpGetImageSize(BaseOfImage, &v20);
  if ( ImageSize != -1073741701 )
  {
    if ( !v20 || (unsigned __int64)a2 >= v15 && (unsigned __int64)a2 < v15 + v20 )
    {
      goto LABEL_10;
    }
    goto LABEL_26;
  }
LABEL_11:
  v13 = NtCurrentPeb()->SharedData;
  if ( v13 && *v13 )
  {
    v8 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  if ( (*v8 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v11 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    LdrpTraceLoadMUIDll(L"*,", *v11);
  }
  return ImageSize;
}
