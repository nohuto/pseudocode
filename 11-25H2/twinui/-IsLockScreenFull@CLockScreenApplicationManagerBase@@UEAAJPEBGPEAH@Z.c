/*
 * XREFs of ?IsLockScreenFull@CLockScreenApplicationManagerBase@@UEAAJPEBGPEAH@Z @ 0x18038C6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x1800D64DC (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     WPP_SF_d @ 0x18016CAA8 (WPP_SF_d.c)
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z @ 0x18038F104 (-_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::IsLockScreenFull(
        CLockScreenApplicationManagerBase *this,
        const unsigned __int16 *a2,
        int *a3)
{
  int v3; // ebx
  int v6; // edi
  __int64 (__fastcall *v7)(CLockScreenApplicationManagerBase *, __int64, _QWORD); // rax
  unsigned int v8; // edx
  int v9; // ecx
  unsigned __int16 **v10; // r8
  __int64 v11; // r9
  bool v12; // zf
  int v13; // eax
  unsigned int v15; // [rsp+70h] [rbp+18h] BYREF
  unsigned __int16 **v16; // [rsp+78h] [rbp+20h] BYREF

  v3 = 0;
  LOBYTE(v15) = 0;
  v6 = 0;
  if ( (int)CLockScreenApplicationManagerBase::_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps(
              this,
              a2,
              0xFFFFFFFFLL,
              2LL,
              0LL,
              &v15) >= 0 )
  {
    *a3 = 0;
    v7 = *(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, __int64, _QWORD))(*(_QWORD *)this + 24LL);
    v16 = 0LL;
    v15 = 0;
    v6 = v7(this, 2LL, 0LL);
    if ( v6 < 0 )
    {
      if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x11u,
          (__int64)&WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
          v6);
    }
    else
    {
      v8 = v15;
      v9 = 0;
      if ( v15 )
      {
        v10 = v16;
        v11 = v15;
        do
        {
          v12 = *v10 == 0LL;
          v13 = v9 + 1;
          ++v10;
          if ( v12 )
            v13 = v9;
          v9 = v13;
          --v11;
        }
        while ( v11 );
      }
      LOBYTE(v3) = v9 == 7;
      *a3 = v3;
      FreeRegisteredAppsList((LPVOID **)&v16, v8);
    }
  }
  else
  {
    *a3 = 1;
  }
  return (unsigned int)v6;
}
