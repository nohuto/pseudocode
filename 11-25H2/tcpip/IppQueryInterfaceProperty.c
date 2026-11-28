/*
 * XREFs of IppQueryInterfaceProperty @ 0x1400686B0
 * Callers:
 *     IpNlpQueryInterfaceProperty @ 0x140068640 (IpNlpQueryInterfaceProperty.c)
 *     InetQueryInterfacePropertyAf @ 0x14006884C (InetQueryInterfacePropertyAf.c)
 *     IpFlcUpdateInterface @ 0x14009C7B0 (IpFlcUpdateInterface.c)
 * Callees:
 *     RtlReleaseReadLock @ 0x14004B0A0 (RtlReleaseReadLock.c)
 *     RtlAcquireReadLock @ 0x14004E590 (RtlAcquireReadLock.c)
 *     FlQueryInterface @ 0x140069760 (FlQueryInterface.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppQueryInterfaceProperty(__int64 a1, int a2, int a3, int a4, int *a5, int *a6)
{
  int v6; // ebx
  unsigned int v9; // r10d
  int *v10; // r14
  int *v11; // r15
  __int64 v12; // rax
  __int64 (__fastcall *v13)(__int64 *); // rax
  unsigned int v14; // eax
  __int64 v16; // r14
  __int64 v17; // rdx
  _DWORD *v18; // rdx
  __int64 v19; // rax
  __int64 v20; // [rsp+20h] [rbp-30h] BYREF
  int v21; // [rsp+28h] [rbp-28h]
  int v22; // [rsp+2Ch] [rbp-24h]
  int v23; // [rsp+30h] [rbp-20h]
  int v24; // [rsp+34h] [rbp-1Ch]
  int *v25; // [rsp+38h] [rbp-18h]
  int v26; // [rsp+40h] [rbp-10h]
  int v27; // [rsp+44h] [rbp-Ch]
  KIRQL v28; // [rsp+80h] [rbp+30h] BYREF

  v6 = 0;
  v9 = 0;
  if ( a3 == 15 )
  {
    v28 = 0;
    if ( (unsigned int)*a6 >= 4 )
    {
      v16 = a1 + 296;
      RtlAcquireReadLock((volatile signed __int32 *)(a1 + 296), &v28);
      v17 = *(_QWORD *)(a1 + 352);
      if ( v17 != a1 + 352 )
      {
        v18 = *(_DWORD **)(*(_QWORD *)(v17 + 32) + 8LL * (unsigned __int8)a4);
        if ( v18 )
          v6 = *v18 + v18[12];
      }
      RtlReleaseReadLock(v16, v28);
      *a5 = v6;
      return 0LL;
    }
    else
    {
      *a6 = 4;
      return 3221225507LL;
    }
  }
  else
  {
    v10 = a6;
    v11 = a5;
    if ( *(_BYTE *)(*(_QWORD *)(*(_QWORD *)a1 + 40LL) + 19714LL) && a3 != 22 )
      goto LABEL_6;
    v20 = *(_QWORD *)(a1 + 112);
    v26 = *a6;
    v12 = *(_QWORD *)(a1 + 120);
    v24 = 0;
    v27 = 0;
    v21 = a2;
    v22 = a3;
    v23 = a4;
    v25 = a5;
    v13 = *(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v12 + 24) + 8LL);
    v14 = (char *)v13 == (char *)FlQueryInterface ? FlQueryInterface(&v20) : v13(&v20);
    v9 = v14;
    *v10 = v26;
    if ( !v14 || v14 == -1073741637 )
    {
LABEL_6:
      if ( a4 == -67042807 )
      {
        v20 = *(_QWORD *)(a1 + 112);
        v26 = *v10;
        v19 = *(_QWORD *)(a1 + 120);
        v24 = 0;
        v27 = 0;
        v21 = 0;
        v22 = 15;
        v23 = -67042807;
        v25 = v11;
        v9 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v19 + 24) + 8LL))(&v20);
        *v10 = v26;
      }
    }
    return v9;
  }
}
