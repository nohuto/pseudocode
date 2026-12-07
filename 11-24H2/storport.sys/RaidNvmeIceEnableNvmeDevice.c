/*
 * XREFs of RaidNvmeIceEnableNvmeDevice
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     _guard_dispatch_icall
 *     RaidNvmeIceQuerySupport
 *     RaidpPortGetAdapter
 */

__int64 __fastcall RaidNvmeIceEnableNvmeDevice(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  PVOID *Support; // rax
  PVOID *v9; // r8
  _QWORD *v10; // r10
  _QWORD *v11; // rcx
  __int64 v12; // r14
  __int64 v13; // rbp
  unsigned __int64 v14; // rdx
  __int64 v15; // r11
  __int64 v16; // rax
  unsigned __int16 i; // dx
  int v18; // ecx
  __int64 v19; // rax
  __int64 v20; // r9
  unsigned __int16 j; // dx
  __int64 (__fastcall **v22)(_QWORD, __int64, __int64, __int64); // rcx
  unsigned int v23; // eax
  unsigned int v24; // r10d
  int *v26; // [rsp+20h] [rbp-38h] BYREF
  int *v27; // [rsp+28h] [rbp-30h] BYREF

  Support = RaidNvmeIceQuerySupport(a2);
  v9 = Support;
  if ( !Support )
  {
    return 3238002690LL;
  }
  v10 = Support[6];
  if ( !v10 || !v10[18] )
  {
    v11 = Support[7];
    if ( !v11 || !v11[18] )
    {
      return 3238002690LL;
    }
  }
  if ( *(_WORD *)a3 != 1 )
  {
    return 3238002694LL;
  }
  v12 = *(unsigned __int16 *)(a3 + 12);
  v13 = *(unsigned __int16 *)(a3 + 8);
  v14 = *(unsigned int *)(a3 + 4);
  v15 = 4 * v13 + 16;
  if ( v14 != v15 + 24 * v12 )
  {
    return 3238002694LL;
  }
  if ( v14 > a4 )
  {
    return 3238002694LL;
  }
  v16 = *(unsigned __int16 *)(a3 + 10);
  if ( (_DWORD)v16 != 16 )
  {
    return 3238002694LL;
  }
  for ( i = 0; i < (unsigned __int16)v13; ++i )
  {
    v18 = *(unsigned __int16 *)(a3 + v16 + 4LL * i + 2);
    if ( !(_WORD)v18 || ((v18 - 1) & v18) != 0 )
    {
      return 3238002694LL;
    }
  }
  v19 = *(unsigned __int16 *)(a3 + 14);
  if ( v19 != v15 )
  {
    return 3238002694LL;
  }
  v20 = v19 + a3;
  for ( j = 0; j < (unsigned __int16)v12; ++j )
  {
    if ( (unsigned int)(*(_DWORD *)(v20 + 24LL * j + 8) - 1) > 3 )
    {
      return 3238002694LL;
    }
  }
  v22 = (__int64 (__fastcall **)(_QWORD, __int64, __int64, __int64))v9[7];
  if ( v22 )
  {
    v23 = v22[18](v22[1], a2, a3, v20);
  }
  else
  {
    v23 = ((__int64 (__fastcall *)(_QWORD, __int64, __int64, __int64))v10[18])(v10[1], a2, a3, v20);
  }
  v24 = v23;
  if ( !v23 )
  {
    v26 = 0LL;
    RaidpPortGetAdapter(a1, &v26, &v27);
    if ( v26 )
    {
      if ( *(_WORD *)(a3 + 8) || *(_WORD *)(a3 + 12) )
      {
        v26[29] |= 1u;
      }
      else
      {
        v26[29] &= ~1u;
      }
    }
  }
  return v24;
}
