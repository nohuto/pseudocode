/*
 * XREFs of FlpDeleteStaleIsolationConfiguration @ 0x140123D38
 * Callers:
 *     FlpProcessIsolationConfiguration @ 0x1400FE99C (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     FlIfDeleteCompartment @ 0x14019D228 (FlIfDeleteCompartment.c)
 *     FlIfDeleteVirtualInterfaceHelper @ 0x14019D60C (FlIfDeleteVirtualInterfaceHelper.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 */

void __fastcall FlpDeleteStaleIsolationConfiguration(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // rbx
  char v6; // di
  PVOID *v7; // r14
  PVOID *v8; // rcx
  int v9; // r10d
  __int64 v10; // rdx
  unsigned int i; // edx
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int j; // edx
  __int64 v15; // r9
  int v16; // [rsp+38h] [rbp-50h] BYREF
  __int128 v17; // [rsp+40h] [rbp-48h]

  v17 = 0LL;
  v4 = 0;
  v5 = 0LL;
  v6 = 0;
  KeEnterCriticalRegion();
  ExAcquireResourceExclusiveLite(&Resource, 1u);
  v7 = (PVOID *)qword_14022F068;
LABEL_2:
  while ( v7 != &qword_14022F068 )
  {
    v8 = v7;
    v7 = (PVOID *)*v7;
    if ( v8[2] == *(PVOID *)(a1 + 1088) )
    {
      v9 = *((_DWORD *)v8 + 14);
      v10 = v17 - (_QWORD)v8[3];
      if ( (PVOID)v17 == v8[3] )
        v10 = *((_QWORD *)&v17 + 1) - (_QWORD)v8[4];
      if ( v10 )
      {
        v4 = *((_DWORD *)v8 + 17);
        v6 = 1;
        v17 = *(_OWORD *)(v8 + 3);
        if ( a2 )
        {
          v5 = a2 + *(unsigned int *)(a2 + 20);
          for ( i = 0; i < *(_DWORD *)(a2 + 16); ++i )
          {
            v12 = v17 - *(_QWORD *)(v5 + 8);
            if ( (_QWORD)v17 == *(_QWORD *)(v5 + 8) )
              v12 = *((_QWORD *)&v17 + 1) - *(_QWORD *)(v5 + 16);
            if ( !v12 )
            {
              v6 = 0;
              goto LABEL_17;
            }
            v5 += *(unsigned __int16 *)(v5 + 2);
          }
        }
      }
      else if ( !v6 )
      {
LABEL_17:
        v13 = v5 + *(unsigned int *)(v5 + 288);
        for ( j = 0; j < *(_DWORD *)(v5 + 284); ++j )
        {
          if ( *(_DWORD *)(v13 + 268) == v9 )
            goto LABEL_2;
          v13 += *(unsigned __int16 *)(v13 + 2);
        }
      }
      v15 = *(_QWORD *)(a1 + 32);
      v16 = 0;
      FlIfDeleteVirtualInterfaceHelper(a1, v9, 0, *(unsigned __int16 *)(v15 + 92), 0, (__int64)&v16);
      if ( v6 )
        FlIfDeleteCompartment(v4);
    }
  }
  ExReleaseResourceLite(&Resource);
  KeLeaveCriticalRegion();
}
