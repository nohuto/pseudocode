/*
 * XREFs of ?_AddStatus@CTransferConfirmation@@AEAAJXZ
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z
 * Callees:
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     SHFormatMessageArgAlloc
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CTransferConfirmation::_AddStatus(CTransferConfirmation *this)
{
  HLOCAL v2; // rcx
  __int64 v3; // r8
  int v4; // esi
  HSTRING_HEADER *v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdx
  HLOCAL v10; // rbx
  HLOCAL v11; // r14
  int v13; // [rsp+20h] [rbp-30h]
  HLOCAL v14; // [rsp+30h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-18h] BYREF

  v2 = 0LL;
  hMem = 0LL;
  if ( !*((_DWORD *)this + 34) )
  {
LABEL_4:
    LocalFree(v2);
    v4 = TResourceStringAllocCopyEx<unsigned short *>(
           hinst,
           0x421Cu,
           v3,
           (__int64 (__fastcall *)(__int64, SIZE_T, char **))ResourceStringAllocCopyExLocalAlloc,
           v13,
           (char *)&hMem);
    if ( v4 < 0 )
    {
      goto LABEL_14;
    }
    goto LABEL_5;
  }
  LocalFree(0LL);
  if ( (int)SHFormatMessageArgAlloc(4864, 0LL, *((_DWORD *)this + 34), 0, (WCHAR *)&hMem) < 0 )
  {
    v2 = hMem;
    goto LABEL_4;
  }
LABEL_5:
  v5 = (HSTRING_HEADER *)((char *)this + 248);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(v5);
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( *((_WORD *)hMem + v6) );
  v7 = v6 + *(_QWORD *)&v5->Reserved.Reserved2[8];
  v14 = 0LL;
  LocalFree(0LL);
  v4 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64, v7 + 1, &v14);
  if ( v4 < 0 )
  {
    v10 = v14;
  }
  else
  {
    v9 = v7 + 1;
    v10 = v14;
    v4 = StringCchPrintfW((unsigned __int16 *)v14, v9, (const unsigned __int16 *)v5->Reserved.Reserved1, hMem);
    if ( v4 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(v5);
      v11 = v10;
      v10 = 0LL;
      v14 = 0LL;
      if ( v5->Reserved.Reserved1 )
      {
        LocalFree(v5->Reserved.Reserved1);
      }
      v5->Reserved.Reserved1 = v11;
      *(_QWORD *)&v5->Reserved.Reserved2[16] = -1LL;
      *(_QWORD *)&v5->Reserved.Reserved2[8] = -1LL;
    }
  }
  LocalFree(v10);
LABEL_14:
  LocalFree(hMem);
  return (unsigned int)v4;
}
