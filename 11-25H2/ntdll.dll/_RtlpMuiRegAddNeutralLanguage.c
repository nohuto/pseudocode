/*
 * XREFs of _RtlpMuiRegAddNeutralLanguage
 * Callers:
 *     _RtlpMuiRegAddNeutralToInstalled
 *     _RtlpMuiRegInitAnyLanguage
 *     _RtlpMuiRegValidateInstalled
 * Callees:
 *     _MuiRegAllocArray
 *     RtlCultureNameToLCID
 *     RtlFreeHeap
 *     RtlGetParentLocaleName
 *     RtlpMuiRegGetOrAddString
 *     wcslen
 */

__int64 __fastcall RtlpMuiRegAddNeutralLanguage(__int64 a1, __int64 a2, const WCHAR *a3)
{
  unsigned __int8 v3; // r12
  wchar_t *v7; // rax
  wchar_t *v8; // r13
  NTSTATUS v9; // eax
  int v10; // ebx
  unsigned __int8 v11; // r14
  wchar_t *Buffer; // rbx
  __int16 v13; // di
  size_t v14; // rax
  int v15; // r15d
  _UNICODE_STRING ParentLocaleName; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING String; // [rsp+30h] [rbp-10h] BYREF
  __int16 v19; // [rsp+80h] [rbp+40h] BYREF
  DWORD Lcid; // [rsp+98h] [rbp+58h] BYREF

  v3 = 0;
  *(_DWORD *)(&ParentLocaleName.MaximumLength + 1) = 0;
  if ( !a1 || !a2 )
  {
    v10 = -1073741811;
    goto LABEL_19;
  }
  v7 = (wchar_t *)MuiRegAllocArray(a1, 0x55u);
  v8 = v7;
  if ( !v7 )
  {
    v10 = -1073741801;
    goto LABEL_19;
  }
  ParentLocaleName.Buffer = v7;
  *(_DWORD *)&ParentLocaleName.Length = 11141120;
  v9 = RtlGetParentLocaleName(a3, &ParentLocaleName, 6u, 0);
  v10 = v9;
  v11 = 0;
  if ( v9 < 0 )
  {
    v15 = v9;
    goto LABEL_15;
  }
  Buffer = ParentLocaleName.Buffer;
  v13 = 0;
  Lcid = 0;
  v19 = 0;
  *(_QWORD *)&String.Length = 0LL;
  String.Buffer = ParentLocaleName.Buffer;
  if ( ParentLocaleName.Buffer )
  {
    v14 = 2 * wcslen(ParentLocaleName.Buffer);
    if ( v14 >= 0xFFFE )
    {
      LOWORD(v14) = -4;
    }
    String.Length = v14;
    String.MaximumLength = v14 + 2;
  }
  if ( RtlCultureNameToLCID(&String, &Lcid) )
  {
    v13 = Lcid;
    if ( ((Lcid - 4096) & 0xFFFFFBFF) != 0 )
    {
      v11 = 1;
LABEL_12:
      v10 = 0;
      goto LABEL_13;
    }
    v10 = RtlpMuiRegGetOrAddString(a1, (__int64)Buffer, 1, &v19);
    if ( v10 >= 0 )
    {
      v13 = v19;
      v11 = 3;
      goto LABEL_12;
    }
    v13 = 0;
  }
  else
  {
    v10 = -1073741811;
  }
LABEL_13:
  v15 = v10;
  if ( v10 < 0 )
  {
    v11 = 0;
LABEL_15:
    v13 = 0;
    goto LABEL_16;
  }
  v3 = v11;
LABEL_16:
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  if ( v15 >= 0 )
  {
    if ( v3 )
    {
      *(_WORD *)(a2 + 8) = *(_WORD *)(a2 + 8) & 0x3FFF | (v11 << 14);
      goto LABEL_20;
    }
    v10 = -1073741823;
  }
LABEL_19:
  v13 = 0;
  *(_WORD *)(a2 + 8) &= 0x3FFFu;
LABEL_20:
  *(_WORD *)(a2 + 10) = v13;
  return (unsigned int)v10;
}
