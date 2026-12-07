/*
 * XREFs of NtGdiStartPage
 * Callers:
 *     <none>
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?bEndDocInternal@@YAHAEAVXDCOBJ@@K@Z
 *     ?bInFullScreen@DC@@QEBAHXZ
 *     ?RestoreAttributesHelper@XDCOBJ@@AEAAXXZ
 *     ?UmpdSecurityGateNoUmpdObj@@YA_NXZ
 *     ?vSaveAttributesAlways@XDCOBJ@@AEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall NtGdiStartPage(__int64 a1)
{
  int v1; // ebx
  unsigned int v2; // esi
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v7; // r14
  __int64 v8; // rdi
  DC *v9[5]; // [rsp+28h] [rbp-19h] BYREF
  _BYTE v10[32]; // [rsp+50h] [rbp+Fh] BYREF
  _BYTE v11[40]; // [rsp+70h] [rbp+2Fh] BYREF

  v1 = a1;
  v2 = 0;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v9, a1);
  if ( v9[0] )
  {
    if ( !*((_QWORD *)v9[0] + 62) || DC::bInFullScreen(v9[0]) || (v6 = v1 & 0x7F0000, v6 == 0x10000) || v6 == 6684672 )
    {
      EngSetLastError(6u);
    }
    else
    {
      v7 = *(_QWORD *)(v5 + 496);
      if ( v7 )
      {
        v8 = *(_QWORD *)(v5 + 48);
        if ( *(_QWORD *)(v8 + 2552) )
        {
          if ( (*(_DWORD *)(v8 + 40) & 0x8000) != 0 )
          {
            if ( (*(_DWORD *)(v5 + 44) & 2) != 0 )
            {
              XDCOBJ::RestoreAttributesHelper((XDCOBJ *)v9);
              *((_DWORD *)v9[0] + 11) &= ~2u;
            }
            if ( (!UmpdSecurityGateNoUmpdObj(v5, v4) || *(_QWORD *)(v8 + 2944))
              && (v2 = (*(__int64 (__fastcall **)(__int64))(v8 + 2944))(v7 + 24)) != 0 )
            {
              if ( v9 )
              {
                XDCOBJ::vSaveAttributesAlways((XDCOBJ *)v9);
              }
              *((_DWORD *)v9[0] + 9) |= 0x100u;
              *((_DWORD *)v9[0] + 526) = 0;
              *((_DWORD *)v9[0] + 527) = 0;
            }
            else
            {
              if ( v9 )
              {
                XDCOBJ::vSaveAttributesAlways((XDCOBJ *)v9);
              }
              bEndDocInternal((struct XDCOBJ *)v9, 1u);
            }
          }
        }
      }
    }
    if ( v11[32] )
    {
      XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v9);
    }
    v9[0] = 0LL;
    PopThreadGuardedObject((__int64)v11);
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)v9);
    PopThreadGuardedObject((__int64)v10);
    return v2;
  }
  else
  {
    EngSetLastError(6u);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)v9);
    return 0LL;
  }
}
