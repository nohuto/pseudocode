/*
 * XREFs of ?bLoadFonts@DEVICE_PFTOBJ@@QEAAHPEAUHDEV__@@I@Z
 * Callers:
 *     ?bGetDeviceFonts@PDEVOBJ@@QEAAHXZ
 * Callees:
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0PFFMEMOBJ@@QEAA@IPEBGKKPEAUtagDESIGNVECTOR@@K_KPEAUHDEV__@@PEAUDHPDEV__@@PEAVPFT@@KKPEAUFNTCHECKSUM@@PEAPEAUFONTFILEVIEW@@PEAU_UNIVERSAL_FONT_ID@@H@Z
 *     ??1PFFMEMOBJ@@QEAA@XZ
 *     ?bAddHash@PFFOBJ@@QEAAHH@Z
 *     ?bLoadDeviceFontTable@PFFMEMOBJ@@QEAAHPEAUHDEV__@@I@Z
 *     ?pPFFGet@DEVICE_PFTOBJ@@QEAAPEAVPFF@@PEAUHDEV__@@PEAPEAPEAV2@@Z
 *     ?ScrutinizeFontLoad@@YAJW4FontSource@@PEBG@Z
 *     ?vKeepIt@PFFMEMOBJ@@QEAAXXZ
 *     ?vRemoveHash@PFFOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 */

_BOOL8 __fastcall DEVICE_PFTOBJ::bLoadFonts(DEVICE_PFTOBJ *this, HDEV a2, unsigned int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // r15
  struct PFF *v10; // rbx
  __int64 v11; // rdx
  BOOL v12; // esi
  __int64 v13; // rdx
  signed __int32 v14; // ett
  __int64 *v15; // rcx
  __int64 v16; // rdx
  signed __int32 v17; // ett
  __int64 *v18; // rcx
  __int64 v19; // rdx
  struct PFF **v20; // rdx
  signed __int32 v21; // ett
  signed __int32 v22; // ett
  struct DHPDEV__ *v23; // [rsp+48h] [rbp-61h]
  struct PFT *v24; // [rsp+50h] [rbp-59h]
  __int64 v25; // [rsp+90h] [rbp-19h] BYREF
  __int64 v26; // [rsp+98h] [rbp-11h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-9h] BYREF
  __int64 v28; // [rsp+A8h] [rbp-1h] BYREF
  __int64 *v29[10]; // [rsp+B0h] [rbp+7h] BYREF
  struct PFF **v30; // [rsp+118h] [rbp+6Fh] BYREF
  __int64 v31; // [rsp+128h] [rbp+7Fh] BYREF

  v30 = 0LL;
  if ( ScrutinizeFontLoad(3LL, 0LL) < 0 )
  {
    return 1LL;
  }
  v9 = *(_QWORD *)(W32GetSessionState(v7, v6) + 96) + 4872LL;
  SEMOBJ<17>::SEMOBJ<17>(&v25, v9);
  v10 = DEVICE_PFTOBJ::pPFFGet(this, (unsigned __int64)a2, &v30);
  SEMOBJ<17>::vUnlock(&v25, v11);
  v12 = v10 != 0LL;
  if ( !v10 )
  {
    v24 = *(struct PFT **)this;
    v23 = (struct DHPDEV__ *)*((_QWORD *)a2 + 223);
    v31 = 0LL;
    PFFMEMOBJ::PFFMEMOBJ(
      (PFFMEMOBJ *)v29,
      a3,
      0LL,
      0,
      0,
      0LL,
      0,
      0LL,
      a2,
      v23,
      v24,
      0,
      0,
      (struct FNTCHECKSUM *)&v31,
      0LL,
      0LL,
      0);
    if ( v29[0] )
    {
      if ( (unsigned int)PFFMEMOBJ::bLoadDeviceFontTable((PFFMEMOBJ *)v29, a2, a3) )
      {
        SEMOBJ<17>::SEMOBJ<17>(&v27, v9);
        if ( !DEVICE_PFTOBJ::pPFFGet(this, (unsigned __int64)a2, &v30) && ((_DWORD)a2[10] & 0x40) == 0 )
        {
          if ( (unsigned int)PFFOBJ::bAddHash(v29, 0LL) )
          {
            v18 = v29[0];
            v12 = 1;
            v19 = *(_QWORD *)this;
            if ( (*((_DWORD *)v29[0] + 13) & 0x200) == 0 )
            {
              ++*(_DWORD *)(v19 + 32);
            }
            ++*(_DWORD *)(v19 + 28);
            v20 = v30;
            if ( *v30 )
            {
              *((_QWORD *)*v30 + 2) = v18;
            }
            v18[1] = (__int64)*v20;
            v18[2] = 0LL;
            *v20 = (struct PFF *)v18;
            PFFMEMOBJ::vKeepIt((PFFMEMOBJ *)v29);
            *((_DWORD *)a2 + 887) = a3;
            _m_prefetchw(a2 + 10);
            do
            {
              v21 = *((_DWORD *)a2 + 10);
            }
            while ( v21 != _InterlockedCompareExchange((volatile signed __int32 *)a2 + 10, v21 | 0x40, v21) );
          }
          else
          {
            PFFOBJ::vRemoveHash((PFFOBJ *)v29, v16);
            _m_prefetchw(a2 + 10);
            do
            {
              v17 = *((_DWORD *)a2 + 10);
            }
            while ( v17 != _InterlockedCompareExchange((volatile signed __int32 *)a2 + 10, v17 | 0x40, v17) );
          }
        }
        v15 = &v27;
      }
      else
      {
        SEMOBJ<17>::SEMOBJ<17>(&v26, v9);
        if ( ((_DWORD)a2[10] & 0x40) == 0 )
        {
          _m_prefetchw(a2 + 10);
          do
          {
            v14 = *((_DWORD *)a2 + 10);
          }
          while ( v14 != _InterlockedCompareExchange((volatile signed __int32 *)a2 + 10, v14 | 0x40, v14) );
        }
        v15 = &v26;
      }
    }
    else
    {
      SEMOBJ<17>::SEMOBJ<17>(&v28, v9);
      if ( ((_DWORD)a2[10] & 0x40) == 0 )
      {
        _m_prefetchw(a2 + 10);
        do
        {
          v22 = *((_DWORD *)a2 + 10);
        }
        while ( v22 != _InterlockedCompareExchange((volatile signed __int32 *)a2 + 10, v22 | 0x40, v22) );
      }
      v15 = &v28;
    }
    SEMOBJ<17>::vUnlock(v15, v13);
    PFFMEMOBJ::~PFFMEMOBJ((PFFMEMOBJ *)v29);
  }
  return v12;
}
