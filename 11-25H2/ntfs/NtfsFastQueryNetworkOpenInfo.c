/*
 * XREFs of NtfsFastQueryNetworkOpenInfo @ 0x1401BDEB0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsFillNetworkOpenInfo @ 0x1401BE100 (NtfsFillNetworkOpenInfo.c)
 */

__int64 __fastcall NtfsFastQueryNetworkOpenInfo(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  char v6; // r12
  __int64 v7; // rdi
  __int64 v8; // r15
  __int64 v9; // r14
  __int64 v10; // rbx
  int v11; // esi
  __int64 v12; // rsi
  unsigned int v13; // eax
  __int64 v14; // rcx
  _DWORD *v15; // rax
  unsigned __int8 v16; // di
  struct _ERESOURCE *v17; // rcx
  _BYTE *v20; // [rsp+38h] [rbp-290h] BYREF
  __int64 v21; // [rsp+40h] [rbp-288h]
  __int64 v22; // [rsp+48h] [rbp-280h]
  __int64 v23; // [rsp+50h] [rbp-278h]
  _BYTE v24[544]; // [rsp+60h] [rbp-268h] BYREF

  v23 = a4;
  v22 = a3;
  v20 = v24;
  v6 = 0;
  memset(v24, 0, sizeof(v24));
  NtfsInitializeIrpContextInternal(0LL, a2, 1, (__int64 *)&v20);
  v7 = *(_QWORD *)(a1 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(a1 + 32);
    v9 = *(_QWORD *)(v7 + 192);
    v10 = *(_QWORD *)(v7 + 184);
    v21 = v10;
    if ( v8 )
      v11 = *(unsigned __int8 *)(v8 + 88);
    else
      v11 = 5;
  }
  else
  {
    v9 = 0LL;
    v8 = 0LL;
    v10 = 0LL;
    v21 = 0LL;
    v11 = 1;
  }
  KeEnterCriticalRegion();
  if ( v11 == 5 || (unsigned int)(v11 - 2) < 2 )
  {
    v12 = (__int64)v20;
    *((_QWORD *)v20 + 12) = v9;
    if ( v9 && (*(_DWORD *)(v9 + 24) & 0x20000) != 0 )
      v13 = *(_DWORD *)(v12 + 16) | 0x100000;
    else
      v13 = *(_DWORD *)(v12 + 16) & 0xFFEFFFFF;
    *(_DWORD *)(v12 + 16) = v13;
    if ( *(_WORD *)v10 == 1794 )
      v14 = v10;
    else
      v14 = *(_QWORD *)(v10 + 184);
    if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v14 + 104) + 64LL), a2) )
    {
      v6 = 1;
      if ( (*(_DWORD *)(v10 + 4) & 1) == 0
        && (*(_DWORD *)(v7 + 512) & 0x1010000) == 0
        && ((*(_DWORD *)(v7 + 200) & 0x20) != 0 || *(_DWORD *)(v7 + 256) == 160)
        && !*(_QWORD *)(*(_QWORD *)(v7 + 184) + 328LL) )
      {
        NtfsFillNetworkOpenInfo(0, 0, a1, v22, v7, v8);
        v15 = (_DWORD *)v23;
        *(_QWORD *)(v23 + 8) = 56LL;
        *v15 = 0;
        v16 = 1;
        goto LABEL_23;
      }
    }
  }
  else
  {
    v12 = (__int64)v20;
  }
  v16 = 0;
LABEL_23:
  if ( v6 )
  {
    if ( *(_WORD *)v10 == 1794 )
      v17 = (struct _ERESOURCE *)(*(_QWORD *)(v10 + 104) + 64LL);
    else
      v17 = *(struct _ERESOURCE **)(v10 + 8);
    ExReleaseResourceLite(v17);
  }
  NtfsCleanupIrpContext(v12, 0);
  KeLeaveCriticalRegion();
  return v16;
}
