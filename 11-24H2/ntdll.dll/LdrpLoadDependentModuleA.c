/*
 * XREFs of LdrpLoadDependentModuleA
 * Callers:
 *     LdrpMapAndSnapDependency
 * Callees:
 *     __security_check_cookie
 *     LdrpLoadDependentModuleInternal
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtdllpReallocateStringRoutine
 *     RtlAnsiStringToUnicodeString
 *     RtlpAllocateAtom
 *     RtlpSysVolFree
 *     RtlUTF8ToUnicodeN
 */

__int64 __fastcall LdrpLoadDependentModuleA(
        PCANSI_STRING SourceString,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 **a5,
        _QWORD *a6)
{
  _QWORD *v6; // rsi
  __int64 v7; // rdi
  ULONG UTF8StringByteCount; // eax
  char *Buffer; // r9
  ULONG v13; // edx
  unsigned __int16 Length; // cx
  unsigned int v15; // edi
  unsigned int v16; // r8d
  wchar_t *v17; // rsi
  int DependentModuleInternal; // ebx
  __int64 v21; // rcx
  wchar_t *Atom; // rax
  signed __int32 v23[8]; // [rsp+0h] [rbp-100h] BYREF
  ULONG UnicodeStringActualByteCount; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v26; // [rsp+48h] [rbp-B8h]
  __int64 v27; // [rsp+50h] [rbp-B0h]
  UNICODE_STRING OriginalName; // [rsp+60h] [rbp-A0h] BYREF
  __int16 v29; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v30[254]; // [rsp+72h] [rbp-8Eh] BYREF

  v6 = a6;
  v7 = a3;
  v26 = a3;
  v27 = (__int64)a6;
  *(_DWORD *)(&OriginalName.MaximumLength + 1) = 0;
  memset_thunk_772440563353939046(v30, 0, 0xFEuLL);
  *(_DWORD *)&OriginalName.Length = 0x1000000;
  v29 = 0;
  OriginalName.Buffer = (wchar_t *)&v29;
  UTF8StringByteCount = SourceString->Length;
  DestinationString = 0LL;
  if ( !(_WORD)UTF8StringByteCount )
  {
LABEL_9:
    DependentModuleInternal = LdrpLoadDependentModuleInternal((const void **)&OriginalName, a2, v7, a4, a5, v6);
    if ( DependentModuleInternal >= 0 )
    {
      goto LABEL_10;
    }
    goto LABEL_18;
  }
  Buffer = SourceString->Buffer;
  UnicodeStringActualByteCount = 0;
  _InterlockedOr(v23, 0);
  if ( CodePageTable.CodePage == 0xFDE9 || GlobalRtlNlsState.CodePage == 0xFDE9 )
  {
    RtlUTF8ToUnicodeN(0LL, 0, &UnicodeStringActualByteCount, Buffer, UTF8StringByteCount);
    v13 = UnicodeStringActualByteCount;
  }
  else
  {
    _InterlockedOr(v23, 0);
    v13 = 0;
    if ( GlobalRtlNlsState.DBCSCodePage )
    {
      while ( UTF8StringByteCount-- )
      {
        v21 = (unsigned __int8)*Buffer++;
        if ( *(_WORD *)(qword_1801D2020 + 2 * v21) )
        {
          if ( !UTF8StringByteCount )
          {
            v13 += 2;
            break;
          }
          --UTF8StringByteCount;
          ++Buffer;
        }
        v13 += 2;
      }
    }
    else
    {
      v13 = 2 * UTF8StringByteCount;
    }
  }
  Length = OriginalName.Length;
  LOWORD(v15) = OriginalName.MaximumLength;
  v16 = v13 + OriginalName.Length + 2;
  if ( v16 <= OriginalName.MaximumLength )
  {
    v17 = OriginalName.Buffer;
LABEL_8:
    DestinationString.Length = 0;
    DestinationString.Buffer = (wchar_t *)((char *)v17 + Length);
    DestinationString.MaximumLength = v15 - Length;
    RtlAnsiStringToUnicodeString(&DestinationString, SourceString, 0);
    OriginalName.Length += DestinationString.Length;
    v7 = v26;
    v6 = (_QWORD *)v27;
    goto LABEL_9;
  }
  if ( v16 <= 0xFFFE )
  {
    v15 = (v16 + 63) & 0xFFFFFFC0;
    if ( v15 > 0xFFFE )
    {
      v15 = 65534;
    }
    if ( (__int16 *)OriginalName.Buffer == &v29 )
    {
      Atom = (wchar_t *)RtlpAllocateAtom(v15);
      v17 = Atom;
      if ( Atom )
      {
        Length = OriginalName.Length;
        if ( !OriginalName.Length )
        {
LABEL_31:
          OriginalName.Buffer = v17;
          OriginalName.MaximumLength = v15;
          goto LABEL_8;
        }
        memmove(Atom, OriginalName.Buffer, OriginalName.Length);
LABEL_30:
        Length = OriginalName.Length;
        goto LABEL_31;
      }
    }
    else
    {
      v17 = (wchar_t *)NtdllpReallocateStringRoutine(v15, OriginalName.Buffer);
      if ( v17 )
      {
        goto LABEL_30;
      }
    }
    DependentModuleInternal = -1073741801;
LABEL_18:
    *a5 = 0LL;
    **(_DWORD **)(a2 + 40) = DependentModuleInternal;
    goto LABEL_10;
  }
  *a5 = 0LL;
  DependentModuleInternal = -1073741562;
  **(_DWORD **)(a2 + 40) = -1073741562;
LABEL_10:
  if ( &v29 != (__int16 *)OriginalName.Buffer )
  {
    RtlpSysVolFree(OriginalName.Buffer);
  }
  return (unsigned int)DependentModuleInternal;
}
