/*
 * XREFs of ?RmpGameModeAcquireCpuSetAllocation@@YAJPEAU_RM_GAME_MODE_CONTEXT@@PEAU_RM_GAME_MODE_RECIPIENT_PROCESS@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RmpAcquireGlobalLock@@YAXXZ
 *     ?RmpCpuSetManagerAcquireCpuSets@@YAJPEAU_RM_CPU_SET_CLIENT_CONTEXT@@PEAU_RM_CPU_SET_REQUEST_INFORMATION@@KPEAPEAU_RM_CPU_SET_ALLOCATION@@@Z
 *     ?RmpReleaseGlobalLock@@YAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     memset_0
 */

__int64 __fastcall RmpGameModeAcquireCpuSetAllocation(_RTL_SRWLOCK ***a1, struct _RM_GAME_MODE_RECIPIENT_PROCESS *a2)
{
  __int64 *v4; // rsi
  int v5; // ebx
  __int64 v6; // rax
  int v7; // ebx
  __int64 v8; // rcx
  int v9; // r8d
  __int64 v10; // rax
  struct _RM_CPU_SET_ALLOCATION *v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  int v15; // [rsp+50h] [rbp-B0h] BYREF
  int v16; // [rsp+54h] [rbp-ACh]
  __int64 v17; // [rsp+58h] [rbp-A8h]
  int v18; // [rsp+158h] [rbp+58h]
  unsigned int v19; // [rsp+15Ch] [rbp+5Ch]
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+160h] [rbp+60h] BYREF
  struct _RM_CPU_SET_ALLOCATION **v21; // [rsp+180h] [rbp+80h]
  int v22; // [rsp+188h] [rbp+88h]
  int v23; // [rsp+18Ch] [rbp+8Ch]
  char *v24; // [rsp+190h] [rbp+90h]
  int v25; // [rsp+198h] [rbp+98h]
  int v26; // [rsp+19Ch] [rbp+9Ch]
  __int64 *v27; // [rsp+1A0h] [rbp+A0h]
  int v28; // [rsp+1A8h] [rbp+A8h]
  int v29; // [rsp+1ACh] [rbp+ACh]
  __int64 *v30; // [rsp+1B0h] [rbp+B0h]
  int v31; // [rsp+1B8h] [rbp+B8h]
  int v32; // [rsp+1BCh] [rbp+BCh]

  v12 = 0LL;
  memset_0(&v15, 0, 0x110uLL);
  v4 = (__int64 *)((char *)a2 + 120);
  if ( *((_DWORD *)a2 + 29) )
  {
    v15 = *((_DWORD *)a2 + 29);
    v6 = *v4;
    if ( *v4 )
    {
      v18 |= 1u;
      v17 = v6;
    }
    v7 = *((_DWORD *)a2 + 35);
    v19 = v19 & 0xFFFFFFFD | ((v7 & 0x20 | 0x50u) >> 4);
    if ( (v7 & 0x80u) != 0 )
    {
      v16 |= 2u;
    }
    RmpAcquireGlobalLock();
    v5 = RmpCpuSetManagerAcquireCpuSets(a1[5], (struct _RM_CPU_SET_REQUEST_INFORMATION *)&v15, (v7 & 0x40) != 0, &v12);
    if ( v5 >= 0 )
    {
      v5 = 0;
      a1[15] = (_RTL_SRWLOCK **)v12;
    }
    RmpReleaseGlobalLock();
  }
  else
  {
    v5 = 255;
  }
  if ( (unsigned int)dword_1800E8278 > 4 && tlgKeywordOn((__int64)&dword_1800E8278, 1LL) )
  {
    v10 = *v4;
    v32 = 0;
    v29 = 0;
    v26 = 0;
    v23 = 0;
    v14 = v10;
    LODWORD(v13) = *((_DWORD *)a2 + 29);
    HIDWORD(v13) = *((_DWORD *)a2 + 27);
    v30 = &v14;
    v27 = &v13;
    v24 = (char *)&v13 + 4;
    v21 = &v12;
    v28 = v9;
    v25 = v9;
    v22 = v9;
    LODWORD(v12) = v5;
    v31 = 8;
    tlgWriteTransfer_EventWriteTransfer(v8, byte_1800D8AE3, 0LL, 0LL, 6u, &v20, v12, v13, v10);
  }
  return (unsigned int)v5;
}
