/*
 * XREFs of ?vRemoveHash@PFFOBJ@@QEAAXXZ
 * Callers:
 *     ?bLoadFonts@DEVICE_PFTOBJ@@QEAAHPEAUHDEV__@@I@Z
 *     ?bLoadFonts@PUBLIC_PFTOBJ@@QEAAHPEAGKKPEAUtagDESIGNVECTOR@@KPEAKKPEAPEAVPFF@@KHPEAU_EUDCLOAD@@HH@Z
 *     ?bLoadRemoteFonts@PUBLIC_PFTOBJ@@QEAAHAEAVXDCOBJ@@PEAPEAUFONTFILEVIEW@@IPEAUtagDESIGNVECTOR@@PEAU_UNIVERSAL_FONT_ID@@PEAH@Z
 *     ?bUnloadAllButPermanentFonts@PFTOBJ@@QEAAHH@Z
 *     ?bUnloadWorkhorse@PFTOBJ@@QEAAHPEAVPFF@@PEAPEAV2@K@Z
 *     ?hLoadMemFonts@PUBLIC_PFTOBJ@@QEAAPEAXPEAPEAUFONTFILEVIEW@@PEAUtagDESIGNVECTOR@@KPEAKPEAH@Z
 * Callees:
 *     ?bInPrivatePFT@PFFOBJ@@QEBAHXZ
 *     ?UmfdIsUmfdTrueTypePff@@YA_NPEBVPFF@@@Z
 *     ?vDelete@FHOBJ@@QEAAXAEAVPFEOBJ@@@Z
 *     ?vFree@FHOBJ@@QEAAXXZ
 */

void __fastcall PFFOBJ::vRemoveHash(PFFOBJ *this, __int64 a2)
{
  __int64 v3; // rdi
  Gre::Base *v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rbx
  __int64 v9; // rcx
  _QWORD *v10; // r14
  _QWORD *v11; // r15
  __int64 v12; // r12
  __int64 v13; // rcx
  bool v14; // zf
  __int64 v15; // rcx
  __int64 v16; // rcx
  _QWORD v17[2]; // [rsp+20h] [rbp-30h] BYREF
  _QWORD v18[2]; // [rsp+30h] [rbp-20h] BYREF
  _QWORD *v19; // [rsp+40h] [rbp-10h] BYREF
  __int64 v20; // [rsp+48h] [rbp-8h]
  __int64 v21; // [rsp+80h] [rbp+30h] BYREF

  v3 = *(_QWORD *)(W32GetSessionState(this, a2) + 96);
  v5 = *((_QWORD *)Gre::Base::Globals(v4) + 221);
  ++*(_DWORD *)(v5 + 1573016);
  v6 = *(_QWORD *)this;
  if ( *(_QWORD *)(*(_QWORD *)this + 88LL) )
  {
    if ( PFFOBJ::bInPrivatePFT(this, v5) )
    {
      v8 = *(_QWORD **)(v3 + 20408);
    }
    else
    {
      v8 = *(_QWORD **)(v3 + 20416);
    }
    v9 = *(_QWORD *)this;
    v10 = v8 + 1;
    v11 = v8 + 2;
    v17[1] = v8[1];
    v12 = 0LL;
    v18[1] = *v8;
    v20 = v8[2];
    v17[0] = v8 + 1;
    v18[0] = v8;
    v19 = v8 + 2;
    if ( *(_DWORD *)(v9 + 216) )
    {
      do
      {
        v21 = *(_QWORD *)(v9 + 8 * v12 + 224);
        if ( (*(_DWORD *)(v21 + 12) & 8) == 0 )
        {
          if ( v10 && *v10 )
          {
            FHOBJ::vDelete((FHOBJ *)v17, (struct PFEOBJ *)&v21);
            v10 = (_QWORD *)v17[0];
          }
          if ( v8 && *v8 )
          {
            FHOBJ::vDelete((FHOBJ *)v18, (struct PFEOBJ *)&v21);
            v8 = (_QWORD *)v18[0];
          }
        }
        if ( v11 && *v11 )
        {
          FHOBJ::vDelete((FHOBJ *)&v19, (struct PFEOBJ *)&v21);
          v11 = v19;
        }
        v9 = *(_QWORD *)this;
        v12 = (unsigned int)(v12 + 1);
      }
      while ( (unsigned int)v12 < *(_DWORD *)(*(_QWORD *)this + 216LL) );
    }
    if ( UmfdIsUmfdTrueTypePff((const struct PFF *)v9, v7) )
    {
      --*(_DWORD *)(v3 + 20368);
    }
  }
  else
  {
    v19 = (_QWORD *)(v6 + 112);
    v13 = *(_QWORD *)(v6 + 112);
    v20 = v13;
    if ( v6 != -112 && v13 )
    {
      FHOBJ::vFree((FHOBJ *)&v19);
    }
    v14 = *(_QWORD *)this == -120LL;
    v19 = (_QWORD *)(*(_QWORD *)this + 120LL);
    v15 = *v19;
    v20 = *v19;
    if ( !v14 && v15 )
    {
      FHOBJ::vFree((FHOBJ *)&v19);
    }
    v14 = *(_QWORD *)this == -128LL;
    v19 = (_QWORD *)(*(_QWORD *)this + 128LL);
    v16 = *v19;
    v20 = *v19;
    if ( !v14 && v16 )
    {
      FHOBJ::vFree((FHOBJ *)&v19);
    }
  }
}
