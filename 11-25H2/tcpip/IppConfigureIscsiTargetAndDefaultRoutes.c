/*
 * XREFs of IppConfigureIscsiTargetAndDefaultRoutes @ 0x1401792B4
 * Callers:
 *     Ipv6pConfigureIscsiInterface @ 0x14009958C (Ipv6pConfigureIscsiInterface.c)
 *     Ipv4pConfigureIscsiRoutes @ 0x140193240 (Ipv4pConfigureIscsiRoutes.c)
 * Callees:
 *     IppDereferenceRoute @ 0x140014B80 (IppDereferenceRoute.c)
 *     IN6_IS_ADDR_V4MAPPED @ 0x1400235A0 (IN6_IS_ADDR_V4MAPPED.c)
 *     WPP_SF_Dd @ 0x14005EDB8 (WPP_SF_Dd.c)
 *     IppUpdateUnicastRoute @ 0x140095C20 (IppUpdateUnicastRoute.c)
 *     IppFindUnicastRoute @ 0x140095F0C (IppFindUnicastRoute.c)
 *     WPP_SF_d @ 0x14013F870 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 *     memmove @ 0x1401B7300 (memmove.c)
 */

__int64 __fastcall IppConfigureIscsiTargetAndDefaultRoutes(__int64 *a1, __int64 a2, unsigned int a3, IN_ADDR *a4)
{
  __int64 v4; // rax
  __int64 v6; // rsi
  __int64 v7; // rcx
  unsigned __int8 v10; // r12
  bool v11; // zf
  int updated; // r9d
  __int64 v13; // rdi
  unsigned __int8 *v14; // rbx
  BOOLEAN v15; // al
  _DEVICE_OBJECT *v16; // rdx
  __int64 v17; // r9
  __int64 v18; // r10
  __int64 v19; // r11
  __int64 v20; // rdx
  __int64 v21; // rdx
  volatile signed __int64 *v22; // rcx
  __int64 v24; // [rsp+20h] [rbp-59h]
  unsigned __int16 v25[2]; // [rsp+50h] [rbp-29h] BYREF
  unsigned __int16 v26; // [rsp+54h] [rbp-25h]
  PVOID P; // [rsp+58h] [rbp-21h] BYREF
  __int128 v28; // [rsp+60h] [rbp-19h] BYREF
  _BYTE v29[32]; // [rsp+70h] [rbp-9h] BYREF

  v4 = *a1;
  v25[0] = 0;
  v6 = a3;
  v28 = 0LL;
  v7 = *(_QWORD *)(v4 + 40);
  P = 0LL;
  v26 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 6LL);
  v10 = 8 * v26;
  if ( (int *)v7 == &Ipv4Global )
    v11 = RtlCompareMemory(a4, &in4addr_any, 4uLL) == 4;
  else
    v11 = RtlCompareMemory(a4, &in6addr_any, 0x10uLL) == 16;
  if ( !v11 )
  {
    updated = IppUpdateUnicastRoute(2, (__int64)a1, 0LL, (__int64)&v28, 0, 0LL, 0, 0, 0LL, a4);
    if ( updated < 0
      && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      LODWORD(v24) = *(unsigned __int8 *)(a2 + 4);
      WPP_SF_Dd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x10u,
        (__int64)&WPP_05fb77f7a8793808696559bc6b83984c_Traceguids,
        updated,
        v24);
    }
  }
  if ( (_DWORD)v6 )
  {
    v13 = 0LL;
    v14 = (unsigned __int8 *)(a2 + 106);
    do
    {
      v15 = IN6_IS_ADDR_V4MAPPED((const IN6_ADDR *)(a2 + 54 * v13 + 102 + 6));
      if ( (v17 == v19) == v15 )
      {
        v20 = 18LL;
        if ( v17 != v19 )
          v20 = 6LL;
        memmove(&v28, (const void *)(v18 + v20), v26);
        if ( (int)IppUpdateUnicastRoute(2, (__int64)a1, 0LL, (__int64)&v28, v10, 0LL, 0, 0, 0LL, a4) >= 0 )
        {
          LOBYTE(v21) = v10;
          (*(void (__fastcall **)(__int128 *, __int64, _QWORD, _QWORD, _BYTE *, unsigned __int16 *))(*(_QWORD *)(*a1 + 40) + 184LL))(
            &v28,
            v21,
            0LL,
            0LL,
            v29,
            v25);
          if ( (int)IppFindUnicastRoute((int)v29, v25[0], *a1, (int)a1, (__int64)a4, (__int64)&P) >= 0 )
          {
            v22 = (volatile signed __int64 *)P;
            *((_BYTE *)P + 157) = 1;
            IppDereferenceRoute(v22);
          }
        }
      }
      else if ( WPP_GLOBAL_Control != v16
             && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
             && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x11u,
          (__int64)&WPP_05fb77f7a8793808696559bc6b83984c_Traceguids,
          *v14);
      }
      ++v13;
      v14 += 54;
      --v6;
    }
    while ( v6 );
  }
  return 0LL;
}
