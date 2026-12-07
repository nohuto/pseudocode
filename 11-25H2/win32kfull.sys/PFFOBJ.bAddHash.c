/*
 * XREFs of ?bAddHash@PFFOBJ@@QEAAHH@Z
 * Callers:
 *     ?bLoadFonts@DEVICE_PFTOBJ@@QEAAHPEAUHDEV__@@I@Z
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAUFONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 *     ?hLoadMemFonts@PUBLIC_PFTOBJ@@QEAAPEAXPEAPEAUFONTFILEVIEW@@PEAUtagDESIGNVECTOR@@KPEAKPEAH@Z
 * Callees:
 *     ?bInPrivatePFT@PFFOBJ@@QEBAHXZ
 *     ?bInsert@FHOBJ@@QEAAHAEAVPFEOBJ@@@Z
 *     ?UmfdIsUmfdTrueTypePff@@YA_NPEBVPFF@@@Z
 */

__int64 __fastcall PFFOBJ::bAddHash(__int64 **this, __int64 a2)
{
  int v2; // r12d
  __int64 v4; // rdi
  Gre::Base *v5; // rcx
  struct Gre::Base::SESSION_GLOBALS *v6; // rax
  __int64 v7; // rdx
  __int64 *v8; // rax
  __int64 *v9; // rsi
  __int64 *v10; // rbx
  __int64 *v11; // r14
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 i; // rbx
  _QWORD v18[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v19[2]; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v20[2]; // [rsp+40h] [rbp-10h] BYREF
  __int64 v21; // [rsp+80h] [rbp+30h] BYREF

  v2 = a2;
  v4 = *(_QWORD *)(W32GetSessionState(this, a2) + 96);
  v6 = Gre::Base::Globals(v5);
  ++*(_DWORD *)(*((_QWORD *)v6 + 221) + 1573016LL);
  v8 = *this;
  if ( (*this)[11] )
  {
    if ( PFFOBJ::bInPrivatePFT((PFFOBJ *)this, v7) )
    {
      v10 = *(__int64 **)(v4 + 20408);
    }
    else
    {
      v10 = *(__int64 **)(v4 + 20416);
    }
    v9 = v10 + 1;
    v11 = v10 + 2;
    if ( UmfdIsUmfdTrueTypePff((const struct PFF *)*this, v12) )
    {
      ++*(_DWORD *)(v4 + 20368);
    }
  }
  else
  {
    v9 = v8 + 14;
    v10 = v8 + 15;
    v11 = v8 + 16;
  }
  v13 = *v11;
  v14 = *v10;
  v15 = *v9;
  v19[0] = v10;
  v19[1] = v14;
  v20[0] = v9;
  v20[1] = v15;
  v18[0] = v11;
  v18[1] = v13;
  if ( !v13 || !v14 || !v15 )
  {
    return 0LL;
  }
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)*this + 54); i = (unsigned int)(i + 1) )
  {
    v21 = (*this)[i + 28];
    if ( !(unsigned int)FHOBJ::bInsert((FHOBJ *)v18, (struct PFEOBJ *)&v21)
      || !v2
      && (!(unsigned int)FHOBJ::bInsert((FHOBJ *)v19, (struct PFEOBJ *)&v21)
       || !(unsigned int)FHOBJ::bInsert((FHOBJ *)v20, (struct PFEOBJ *)&v21)) )
    {
      return 0LL;
    }
  }
  return 1LL;
}
