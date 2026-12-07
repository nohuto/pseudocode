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
  __int64 v9; // r8
  struct _RM_CPU_SET_ALLOCATION *v11; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v13; // [rsp+40h] [rbp-C0h] BYREF
  int v14; // [rsp+50h] [rbp-B0h] BYREF
  int v15; // [rsp+54h] [rbp-ACh]
  __int64 v16; // [rsp+58h] [rbp-A8h]
  int v17; // [rsp+158h] [rbp+58h]
  unsigned int v18; // [rsp+15Ch] [rbp+5Ch]
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+160h] [rbp+60h] BYREF
  struct _RM_CPU_SET_ALLOCATION **v20; // [rsp+180h] [rbp+80h]
  __int64 v21; // [rsp+188h] [rbp+88h]
  char *v22; // [rsp+190h] [rbp+90h]
  __int64 v23; // [rsp+198h] [rbp+98h]
  __int64 *v24; // [rsp+1A0h] [rbp+A0h]
  __int64 v25; // [rsp+1A8h] [rbp+A8h]
  __int64 *v26; // [rsp+1B0h] [rbp+B0h]
  __int64 v27; // [rsp+1B8h] [rbp+B8h]

  v11 = 0LL;
  memset_0(&v14, 0, 0x110uLL);
  v4 = (__int64 *)((char *)a2 + 120);
  if ( *((_DWORD *)a2 + 29) )
  {
    v14 = *((_DWORD *)a2 + 29);
    v6 = *v4;
    if ( *v4 )
    {
      v17 |= 1u;
      v16 = v6;
    }
    v7 = *((_DWORD *)a2 + 35);
    v18 = v18 & 0xFFFFFFFD | ((v7 & 0x20 | 0x50u) >> 4);
    if ( (v7 & 0x80u) != 0 )
    {
      v15 |= 2u;
    }
    RmpAcquireGlobalLock();
    v5 = RmpCpuSetManagerAcquireCpuSets(a1[5], (struct _RM_CPU_SET_REQUEST_INFORMATION *)&v14, (v7 & 0x40) != 0, &v11);
    if ( v5 >= 0 )
    {
      v5 = 0;
      a1[15] = (_RTL_SRWLOCK **)v11;
    }
    RmpReleaseGlobalLock();
  }
  else
  {
    v5 = 255;
  }
  if ( (unsigned int)dword_1800E2278 > 4 && tlgKeywordOn((__int64)&dword_1800E2278, 1LL) )
  {
    v13 = *v4;
    LODWORD(v12) = *((_DWORD *)a2 + 29);
    HIDWORD(v12) = *((_DWORD *)a2 + 27);
    v26 = &v13;
    v24 = &v12;
    v22 = (char *)&v12 + 4;
    v20 = &v11;
    v25 = v9;
    v23 = v9;
    v21 = v9;
    LODWORD(v11) = v5;
    v27 = 8LL;
    tlgWriteTransfer_EventWriteTransfer(v8, byte_1800D3799, 0LL, 0LL, 6u, &v19, v11, v12, v13);
  }
  return (unsigned int)v5;
}
