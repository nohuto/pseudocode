/*
 * XREFs of LocalOpenClassesRoot @ 0x1800CFD10
 * Callers:
 *     <none>
 * Callees:
 *     Wow64NtCreateKey @ 0x18005D6F0 (Wow64NtCreateKey.c)
 *     InitSecurityAcls @ 0x1800CFFB0 (InitSecurityAcls.c)
 *     OpenCombinedClassesRoot @ 0x1800D01C8 (OpenCombinedClassesRoot.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180133974 (IsTermsrvDeleteKeyPresent.c)
 */

ULONG __fastcall LocalOpenClassesRoot(__int64 a1, ACCESS_MASK a2, HANDLE *a3)
{
  NTSTATUS v5; // edi
  HANDLE v6; // rax
  int inited; // eax
  PVOID v8; // rsi
  int v9; // r9d
  __int128 v11; // [rsp+40h] [rbp-30h] BYREF
  const wchar_t *v12; // [rsp+50h] [rbp-20h]
  int v13; // [rsp+58h] [rbp-18h]
  int v14; // [rsp+5Ch] [rbp-14h]
  PVOID v15; // [rsp+60h] [rbp-10h]
  __int64 v16; // [rsp+68h] [rbp-8h]
  PVOID P; // [rsp+A0h] [rbp+30h] BYREF

  P = 0LL;
  DWORD1(v11) = 0;
  v14 = 0;
  if ( (unsigned __int8)IsTermsrvDeleteKeyPresent() )
  {
    v5 = -1073741823;
    if ( (unsigned int)TermsrvOpenUserClasses(a2, a3) )
    {
      v6 = *a3;
    }
    else
    {
      *a3 = 0LL;
      v6 = 0LL;
    }
    if ( v6 )
      return RtlNtStatusToDosError(v5);
  }
  else
  {
    *a3 = 0LL;
  }
  inited = InitSecurityAcls(&P);
  v8 = P;
  v5 = inited;
  if ( inited >= 0 )
  {
    v5 = OpenCombinedClassesRoot(a2);
    if ( v5 < 0 )
    {
      LODWORD(v11) = 48;
      *((_QWORD *)&v11 + 1) = 0LL;
      v13 = 64;
      v12 = L"DD";
      v15 = v8;
      v16 = 0LL;
      v5 = Wow64NtCreateKey(a3, a2, &v11, v9, 0LL, 0, 0LL, 0LL);
    }
  }
  if ( v8 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
  return RtlNtStatusToDosError(v5);
}
