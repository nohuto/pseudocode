/*
 * XREFs of IpNlpSetPathBandwidthInfo @ 0x1400E5C00
 * Callers:
 *     IpNlpSetPathInfo @ 0x1400AC430 (IpNlpSetPathInfo.c)
 * Callees:
 *     WPP_SF_q @ 0x1400A7BA0 (WPP_SF_q.c)
 *     WPP_SF_IIDD @ 0x1400E5DC0 (WPP_SF_IIDD.c)
 */

__int64 __fastcall IpNlpSetPathBandwidthInfo(__int64 *a1, __int64 a2, _BYTE *a3)
{
  char v4; // di
  unsigned __int64 v5; // rbx
  __int64 v6; // rdx
  unsigned __int64 v7; // r11
  PDEVICE_OBJECT v8; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  bool v12; // zf
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  BOOL v15; // [rsp+30h] [rbp-18h]

  *a3 = 0;
  if ( !a2 )
    return 3221225659LL;
  if ( *a1 != 1 )
  {
    v4 = *((_BYTE *)a1 + 16);
    v5 = *a1;
    v6 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    v7 = (v6 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v6) >> 1)) >> 8;
    *(_QWORD *)(a2 + 16) += (a1[1] - *(_QWORD *)(a2 + 16)) >> 3;
    if ( (unsigned int)(v7 - *(_DWORD *)(a2 + 4)) > 4 || *(_QWORD *)(a2 + 8) <= v5 )
    {
      *(_QWORD *)(a2 + 8) = v5;
      *(_BYTE *)(a2 + 24) = v4;
      *(_BYTE *)(a2 + 32) = 0;
      *(_DWORD *)(a2 + 4) = v7;
      *a3 = 1;
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        return 0LL;
      }
      v10 = *(_QWORD *)(a2 + 16);
      v11 = 0LL;
      v12 = v4 == 0;
      v15 = 1;
      v13 = v5;
      v14 = 14LL;
    }
    else
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
        || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
      {
        return 0LL;
      }
      v11 = 0LL;
      v14 = 15LL;
      v12 = *(_BYTE *)(a2 + 24) == 0;
      v15 = *(_BYTE *)(a2 + 32) == 0;
      v10 = *(_QWORD *)(a2 + 16);
      v13 = *(_QWORD *)(a2 + 8);
    }
    LOBYTE(v11) = !v12;
    WPP_SF_IIDD(*((_QWORD *)v8 + 3), v14, v11, v13, v10, v11, v15);
    return 0LL;
  }
  *(_BYTE *)(a2 + 32) = 1;
  if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
    || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) == 0 )
  {
    return 0LL;
  }
  WPP_SF_q(
    *((_QWORD *)WPP_GLOBAL_Control + 3),
    0xDu,
    (__int64)&WPP_05fb77f7a8793808696559bc6b83984c_Traceguids,
    *(_QWORD *)(a2 + 8));
  return 0LL;
}
