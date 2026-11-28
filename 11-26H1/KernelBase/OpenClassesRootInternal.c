/*
 * XREFs of OpenClassesRootInternal @ 0x1800CFE60
 * Callers:
 *     BaseRegOpenKeyInternal @ 0x18005BFE0 (BaseRegOpenKeyInternal.c)
 *     ExtractClassKey @ 0x180114998 (ExtractClassKey.c)
 * Callees:
 *     Wow64NtCreateKey @ 0x18005D6F0 (Wow64NtCreateKey.c)
 *     InitSecurityAcls @ 0x1800CFFB0 (InitSecurityAcls.c)
 *     OpenCombinedClassesRoot @ 0x1800D01C8 (OpenCombinedClassesRoot.c)
 *     IsTermsrvDeleteKeyPresent @ 0x180133974 (IsTermsrvDeleteKeyPresent.c)
 */

ULONG __fastcall OpenClassesRootInternal(__int64 a1, ACCESS_MASK a2, HANDLE *a3, void *a4)
{
  NTSTATUS v7; // edi
  HANDLE v8; // rax
  int inited; // eax
  PVOID v10; // rsi
  int v11; // r9d
  NTSTATUS v12; // eax
  __int128 v14; // [rsp+40h] [rbp-30h] BYREF
  const wchar_t *v15; // [rsp+50h] [rbp-20h]
  int v16; // [rsp+58h] [rbp-18h]
  int v17; // [rsp+5Ch] [rbp-14h]
  PVOID v18; // [rsp+60h] [rbp-10h]
  __int64 v19; // [rsp+68h] [rbp-8h]
  PVOID P; // [rsp+A0h] [rbp+30h] BYREF

  P = 0LL;
  DWORD1(v14) = 0;
  v17 = 0;
  if ( (unsigned __int8)IsTermsrvDeleteKeyPresent() )
  {
    v7 = -1073741823;
    if ( (unsigned int)TermsrvOpenUserClasses(a2, a3) )
    {
      v8 = *a3;
    }
    else
    {
      *a3 = 0LL;
      v8 = 0LL;
    }
    if ( v8 )
      return RtlNtStatusToDosError(v7);
  }
  else
  {
    *a3 = 0LL;
  }
  inited = InitSecurityAcls(&P);
  v10 = P;
  v7 = inited;
  if ( inited >= 0 )
  {
    v7 = OpenCombinedClassesRoot(a2);
    if ( v7 < 0 )
    {
      LODWORD(v14) = 48;
      v15 = L"DD";
      *((_QWORD *)&v14 + 1) = 0LL;
      v16 = 64;
      v18 = v10;
      v19 = 0LL;
      if ( a4 )
        v12 = Wow64NtCreateKey(a3, a2, &v14, v11, 0LL, 0, a4, 0LL);
      else
        v12 = Wow64NtCreateKey(a3, a2, &v14, v11, 0LL, 0, 0LL, 0LL);
      v7 = v12;
    }
  }
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v10);
  return RtlNtStatusToDosError(v7);
}
