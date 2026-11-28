/*
 * XREFs of NtfsFastQueryBasicInfo @ 0x1401FBA40
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x140004320 (NtfsInitializeIrpContextInternal.c)
 *     NtfsCleanupIrpContext @ 0x140008F10 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 */

__int64 __fastcall NtfsFastQueryBasicInfo(__int64 a1, char a2, _OWORD *a3, __int64 a4)
{
  unsigned __int8 v6; // r12
  char v7; // r15
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // r14
  __int64 v11; // rbx
  int v12; // edi
  __int64 v13; // rdi
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rax
  _OWORD *v17; // r10
  int v18; // r8d
  int v19; // ecx
  __int16 v20; // dx
  _DWORD *v21; // rax
  struct _ERESOURCE *v22; // rcx
  _BYTE *v24; // [rsp+28h] [rbp-290h] BYREF
  __int64 v25; // [rsp+30h] [rbp-288h]
  _OWORD *v26; // [rsp+38h] [rbp-280h]
  __int64 v27; // [rsp+40h] [rbp-278h]
  _BYTE v28[544]; // [rsp+50h] [rbp-268h] BYREF

  v27 = a4;
  v26 = a3;
  v6 = 0;
  v24 = v28;
  v7 = 0;
  memset(v28, 0, sizeof(v28));
  NtfsInitializeIrpContextInternal(0LL, a2, 1, (__int64 *)&v24);
  v8 = *(_QWORD *)(a1 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(a1 + 32);
    v10 = *(_QWORD *)(v8 + 192);
    v11 = *(_QWORD *)(v8 + 184);
    v25 = v11;
    if ( v9 )
      v12 = *(unsigned __int8 *)(v9 + 88);
    else
      v12 = 5;
  }
  else
  {
    v10 = 0LL;
    v11 = 0LL;
    v25 = 0LL;
    v12 = 1;
  }
  KeEnterCriticalRegion();
  if ( v12 == 5 || (unsigned int)(v12 - 2) < 2 )
  {
    v13 = (__int64)v24;
    *((_QWORD *)v24 + 12) = v10;
    if ( v10 && (*(_DWORD *)(v10 + 24) & 0x20000) != 0 )
      v14 = *(_DWORD *)(v13 + 16) | 0x100000;
    else
      v14 = *(_DWORD *)(v13 + 16) & 0xFFEFFFFF;
    *(_DWORD *)(v13 + 16) = v14;
    if ( *(_WORD *)v11 == 1794 )
      v15 = v11;
    else
      v15 = *(_QWORD *)(v11 + 184);
    if ( ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v15 + 104) + 64LL), a2) )
    {
      v7 = 1;
      if ( (*(_DWORD *)(v11 + 4) & 1) == 0 && (*(_DWORD *)(v8 + 512) & 0x1010000) == 0 )
      {
        v16 = *(_QWORD *)(v8 + 184);
        if ( !*(_QWORD *)(v16 + 328) )
        {
          v17 = v26;
          *v26 = 0LL;
          v17[1] = 0LL;
          *((_QWORD *)v17 + 4) = 0LL;
          *((_QWORD *)v17 + 1) = *(_QWORD *)(v16 + 192);
          *(_QWORD *)v17 = *(_QWORD *)(v11 + 128);
          *((_QWORD *)v17 + 2) = *(_QWORD *)(v11 + 136);
          *((_QWORD *)v17 + 3) = *(_QWORD *)(v11 + 144);
          v18 = *(_DWORD *)(v11 + 176);
          v19 = v18 & 0x5AB4B7;
          v20 = *(_WORD *)(v8 + 460);
          if ( v20 < 0 )
            v19 |= 0x200u;
          if ( (v20 & 0x4000) != 0 )
            v19 |= 0x4000u;
          if ( (*(_DWORD *)(v8 + 512) & 0x100) != 0 )
            v19 |= 0x100u;
          if ( *(_DWORD *)(v8 + 256) == 160 && (v18 & 0x30000000) != 0 )
          {
            v19 |= v18 & 0x800 | 0x10;
          }
          else if ( (_BYTE)v20 )
          {
            v19 |= 0x800u;
          }
          if ( !v19 )
            v19 = 128;
          *((_DWORD *)v17 + 8) = v19;
          v6 = 1;
          v21 = (_DWORD *)v27;
          *(_QWORD *)(v27 + 8) = 40LL;
          *v21 = 0;
          v7 = 1;
          v13 = (__int64)v24;
        }
      }
    }
  }
  else
  {
    v13 = (__int64)v24;
  }
  if ( v7 )
  {
    if ( *(_WORD *)v11 == 1794 )
      v22 = (struct _ERESOURCE *)(*(_QWORD *)(v11 + 104) + 64LL);
    else
      v22 = *(struct _ERESOURCE **)(v11 + 8);
    ExReleaseResourceLite(v22);
  }
  NtfsCleanupIrpContext(v13, 0);
  KeLeaveCriticalRegion();
  return v6;
}
