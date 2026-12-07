/*
 * XREFs of ?DrvAddAdapterLuid@@YAJU_LUID@@@Z
 * Callers:
 *     ?DrvSetDisconnectedGraphicsDevice@@YAHH@Z
 *     DrvUpdateGraphicsDeviceList
 * Callees:
 *     ??8@YA_NAEBU_LUID@@0@Z
 */

__int64 __fastcall DrvAddAdapterLuid(struct _LUID a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r10
  __int64 v6; // r8
  unsigned int v7; // edi
  __int64 i; // r11
  __int64 v10; // rax
  __int64 v11; // r11
  struct _LUID v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = a1;
  v5 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v6 = *(_QWORD *)(v5 + 1768);
  v7 = *(_DWORD *)(v6 + 1573028);
  if ( v7 >= *(_DWORD *)(v5 + 1140) )
  {
    return 3221225612LL;
  }
  for ( i = 0LL; ; i = (unsigned int)(v11 + 1) )
  {
    v10 = *(_QWORD *)(v5 + 1144);
    if ( (unsigned int)i >= v7 )
    {
      break;
    }
    if ( operator==(&v12, (_DWORD *)(v10 + 8 * i)) )
    {
      ++*(_BYTE *)(*(_QWORD *)(v5 + 1152) + v11);
      return 0LL;
    }
  }
  *(struct _LUID *)(v10 + 8 * i) = a1;
  ++*(_BYTE *)(*(_QWORD *)(v5 + 1152) + i);
  ++*(_DWORD *)(v6 + 1573028);
  ++*(_DWORD *)(v6 + 1573024);
  return 0LL;
}
