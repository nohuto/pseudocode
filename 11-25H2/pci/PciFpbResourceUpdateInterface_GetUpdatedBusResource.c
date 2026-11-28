/*
 * XREFs of PciFpbResourceUpdateInterface_GetUpdatedBusResource @ 0x14005EF30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x1400343D0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciFpbResourceUpdateInterface_GetUpdatedBusResource(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  unsigned int i; // edi
  _OWORD *v7; // r15
  __int64 *v8; // rsi
  unsigned int v9; // ecx
  _DWORD *v10; // r14
  __int64 v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r9
  unsigned int v15; // r8d
  unsigned int v16; // edx
  int v17; // eax
  __int128 v18; // xmm0
  __int64 v19; // rcx
  int v21; // [rsp+40h] [rbp-20h] BYREF
  __int64 v22; // [rsp+48h] [rbp-18h] BYREF
  __int64 v23; // [rsp+50h] [rbp-10h] BYREF
  int v24; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v25; // [rsp+B8h] [rbp+58h]

  v23 = 0LL;
  for ( i = 0; i < 2; ++i )
  {
    if ( i )
    {
      v7 = *(_OWORD **)(a1 + 1096);
      v8 = (__int64 *)(a1 + 1128);
      v9 = *(_DWORD *)(a1 + 1104);
      v10 = (_DWORD *)(a1 + 1136);
    }
    else
    {
      v7 = *(_OWORD **)(a1 + 1080);
      v8 = (__int64 *)(a1 + 1112);
      v9 = *(_DWORD *)(a1 + 1088);
      v10 = (_DWORD *)(a1 + 1120);
    }
    v11 = *v8;
    v21 = 0;
    v22 = v11;
    LODWORD(v11) = *v10;
    v12 = v9;
    v25 = v9;
    v13 = *(_QWORD *)(a1 + 1224);
    v24 = v11;
    if ( (*(int (__fastcall **)(__int64, __int64, int *, __int64 *, __int64 *, int *))(a1 + 1272))(
           v13,
           v12,
           &v24,
           &v22,
           &v23,
           &v21) < 0 )
    {
      *a2 = 0LL;
      *a3 = 0LL;
      return 0LL;
    }
    v14 = v23;
    v15 = 0;
    v16 = v25;
    v17 = v24;
    *v8 = v23;
    *v10 = v17;
    if ( v16 )
    {
      do
      {
        v18 = *v7;
        v19 = v15 + v21;
        v7 = (_OWORD *)((char *)v7 + 20);
        ++v15;
        v19 *= 5LL;
        *(_OWORD *)(v14 + 4 * v19 + 20) = v18;
        *(_DWORD *)(v14 + 4 * v19 + 36) = *((_DWORD *)v7 - 1);
      }
      while ( v15 < v16 );
    }
  }
  *a2 = *(_QWORD *)(a1 + 1112);
  *a3 = *(_QWORD *)(a1 + 1128);
  return 0LL;
}
