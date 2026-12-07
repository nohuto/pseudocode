/*
 * XREFs of DxgkCreateDoDPrimarySection
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

PVOID __fastcall DxgkCreateDoDPrimarySection(__int64 a1, unsigned int a2)
{
  unsigned int v2; // eax
  int Section; // eax
  __int64 v5; // rbx
  PVOID v7; // rcx
  __int64 v8; // [rsp+20h] [rbp-38h]
  __int64 v9; // [rsp+28h] [rbp-30h]
  PVOID Object; // [rsp+60h] [rbp+8h] BYREF
  __int64 v11; // [rsp+70h] [rbp+18h] BYREF

  v2 = *(_DWORD *)(a1 + 4);
  Object = 0LL;
  if ( v2 > a2 )
  {
    a2 = v2;
  }
  *(_DWORD *)a1 = a2;
  LODWORD(v9) = 0x8000000;
  v11 = a2;
  LODWORD(v8) = 4;
  Section = MmCreateSection((__int64)&Object, 0LL, 0LL, (__int64)&v11, v8, v9, 0LL, 0LL);
  if ( Section >= 0 )
  {
    v7 = Object;
    *(_QWORD *)(a1 + 8) = Object;
    ObfReferenceObject(v7);
    return Object;
  }
  else
  {
    v5 = Section;
    WdLogSingleEntry1(2LL, Section);
    WdLogGlobalForLineNumber = 206;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to create section object for DoD primary backing store (Status = 0x%I64x).",
      v5,
      0LL,
      0LL,
      0LL,
      0LL);
    return 0LL;
  }
}
