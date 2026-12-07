/*
 * XREFs of ?vInitEUDC@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 * Callers:
 *     ?GrepGetGlyphOutline@@YAKAEAVUDCOBJ@@GIPEAU_GLYPHMETRICS@@KPEAXPEAU_MAT2@@HW4EntryPoint@RFONTOBJ@@@Z
 *     ?wpgdGetLinkMetricsPlus@RFONTOBJ@@QEAAPEAU_GLYPHDATA@@AEAVUDCOBJ@@PEAVESTROBJ@@PEBG2KPEAHH@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GreAcquireSemaphore@$0P@PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GreAcquireSemaphoreCommon@$0BC@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$0BC@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$0P@PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??0IFIOBJR@@QEAA@PEBU_IFIMETRICS@@AEAVRFONTOBJ@@AEAVUDCOBJ@@@Z
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAUHDEV__@@@Z
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?bCheckEudcFontCaps@RFONTOBJ@@QEBAHAEAVIFIOBJ@@@Z
 *     ?bMakeInactiveHelper@RFONTOBJ@@QEAAHPEAPEAVRFONT@@@Z
 *     ?ComputeEUDCLogfont@RFONTOBJ@@QEAAXPEAU_EUDCLOGFONT@@AEAVUDCOBJ@@@Z
 *     ?GetEUDCDefaultFontPFE@RFONTOBJ@@AEAAPEAVPFE@@I@Z
 *     ?UpdateFontLinksLockOrder@RFONTOBJ@@AEAAXXZ
 *     ?vInit@RFONTOBJ@@QEAAXAEAVUDCOBJ@@PEAVPFE@@PEAU_EUDCLOGFONT@@H@Z
 *     ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 *     ?vMakeInactive@RFONTOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     memset_0
 *     PALLOCMEM
 */

void __fastcall RFONTOBJ::vInitEUDC(RFONTOBJ *this, struct UDCOBJ *a2)
{
  __int64 v2; // rax
  __int64 v5; // rdi
  __int64 SessionState; // rax
  __int64 v7; // rcx
  __int64 v8; // rsi
  __int64 v9; // rax
  const struct _IFIMETRICS *v10; // rdx
  __int64 v11; // rbx
  struct PFE *v12; // r13
  __int64 v13; // rdx
  __int64 v14; // rax
  _BYTE *v15; // r15
  __int64 v16; // r12
  __int64 v17; // r13
  __int64 v18; // rax
  __int64 v19; // rax
  void *v20; // rcx
  struct UDCOBJ *v21; // rbx
  BOOL v22; // ecx
  __int64 v23; // rax
  struct PFE *v24; // rcx
  struct PFE *EUDCDefaultFontPFE; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 **v29; // rax
  __int64 *v30; // rbx
  struct UDCOBJ *v31; // r13
  __int64 v32; // rsi
  __int64 v33; // rax
  __int64 v34; // rax
  int v35; // ecx
  int v36; // r13d
  __int64 v37; // rbx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // r9
  int v41; // esi
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // r8
  __int64 v45; // rcx
  int v46; // ecx
  struct PFE **v47; // rbx
  __int64 v48; // rdi
  struct PFE *v49; // [rsp+40h] [rbp-C0h] BYREF
  struct PFE *v50; // [rsp+48h] [rbp-B8h] BYREF
  BOOL v51; // [rsp+50h] [rbp-B0h]
  struct PFE *v52; // [rsp+58h] [rbp-A8h]
  __int64 v53; // [rsp+60h] [rbp-A0h] BYREF
  struct UDCOBJ *v54; // [rsp+68h] [rbp-98h] BYREF
  __int64 v55; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v56[2]; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v57[8]; // [rsp+88h] [rbp-78h] BYREF
  __int64 v58; // [rsp+90h] [rbp-70h]
  _OWORD v59[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v60; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v61; // [rsp+F0h] [rbp-10h]
  _BYTE v62[80]; // [rsp+100h] [rbp+0h] BYREF

  v2 = *(_QWORD *)a2;
  v54 = a2;
  if ( *(_DWORD *)(v2 + 304) )
  {
    RFONTOBJ::vInitEUDCRemote(this, a2);
    return;
  }
  v5 = *(_QWORD *)(*(_QWORD *)this + 120LL);
  SessionState = W32GetSessionState(this, a2);
  v7 = *(_QWORD *)this;
  v8 = *(_QWORD *)(SessionState + 96) + 4872LL;
  v55 = v8;
  if ( !*(_QWORD *)(v7 + 736) && (*(_QWORD *)(v8 + 8656) || *(_QWORD *)(v8 + 8664))
    || (*(_DWORD *)(v8 + 14696) || *(_DWORD *)(v8 + 14688)) && !*(_QWORD *)(v7 + 744)
    || (v9 = *(_QWORD *)(v5 + 120)) != 0
    && (!*(_QWORD *)(v7 + 752) || *(_DWORD *)(v7 + 840) != 1 || *(_DWORD *)(v7 + 844) != *(_DWORD *)(v9 + 104)) )
  {
    LFONTOBJ::LFONTOBJ(
      (LFONTOBJ *)v57,
      *(struct HLFONT__ **)(*(_QWORD *)a2 + 1744LL),
      *(_QWORD **)(*(_QWORD *)a2 + 48LL));
    v10 = *(const struct _IFIMETRICS **)(v5 + 32);
    v49 = *(struct PFE **)this;
    IFIOBJR::IFIOBJR((IFIOBJR *)v59, v10, (struct RFONTOBJ *)&v49, a2);
    v60 = 0LL;
    v61 = 0LL;
    RFONTOBJ::ComputeEUDCLogfont(this, (struct _EUDCLOGFONT *)&v60, a2);
    v11 = *(_QWORD *)this;
    v12 = *(struct PFE **)(*(_QWORD *)this + 744LL);
    v49 = *(struct PFE **)(*(_QWORD *)this + 736LL);
    v52 = v12;
    memset_0(v62, 0, sizeof(v62));
    v14 = *(_QWORD *)(v5 + 120);
    v15 = v62;
    v16 = 0LL;
    v51 = 0;
    if ( v14 )
    {
      v13 = *(_DWORD *)(v11 + 840) == 0;
      v51 = *(_DWORD *)(v11 + 840) == 0;
      if ( *(_QWORD *)(v11 + 752) && *(_DWORD *)(v11 + 844) != *(_DWORD *)(v14 + 104) )
      {
        v17 = 0LL;
        if ( *(_DWORD *)(v11 + 848) )
        {
          do
          {
            v18 = *(_QWORD *)(v11 + 752);
            v13 = *(_QWORD *)(v18 + 8 * v17);
            if ( v13 )
            {
              v50 = *(struct PFE **)(v18 + 8 * v17);
              RFONTOBJ::bMakeInactiveHelper((RFONTOBJ *)&v50, 0LL);
              v19 = *(_QWORD *)this;
              v50 = 0LL;
              *(_QWORD *)(*(_QWORD *)(v19 + 752) + 8 * v17) = 0LL;
              RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v50);
            }
            v11 = *(_QWORD *)this;
            v17 = (unsigned int)(v17 + 1);
          }
          while ( (unsigned int)v17 < *(_DWORD *)(*(_QWORD *)this + 848LL) );
        }
        v20 = *(void **)(v11 + 752);
        if ( v20 != (void *)(v11 + 760) )
        {
          Win32FreePool(v20);
        }
        v12 = v52;
        *(_QWORD *)(*(_QWORD *)this + 752LL) = 0LL;
        *(_DWORD *)(*(_QWORD *)this + 848LL) = 0;
      }
      v11 = *(_QWORD *)this;
      if ( !*(_QWORD *)(*(_QWORD *)this + 752LL) )
      {
        v51 = 1;
      }
    }
    *(_DWORD *)(v11 + 720) |= 0x200u;
    v21 = v54;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v54 + 48LL) + 40LL) & 0x8000) != 0 )
    {
      GreReleaseSemaphoreExclusive<15,RFONT *>(*(_QWORD *)this);
      GreReleaseSemaphoreExclusive<5,RFONT *>(*(_QWORD *)this);
    }
    v22 = *(_DWORD *)(*(_QWORD *)this + 852LL) != 0;
    LODWORD(v53) = v22;
    if ( !v49 )
    {
      v23 = *(_QWORD *)(v8 + 8LL * v22 + 8656);
      if ( v23 )
      {
        v50 = 0LL;
        v56[0] = *(_QWORD *)(v23 + 32);
        if ( (unsigned int)RFONTOBJ::bCheckEudcFontCaps(this, (struct IFIOBJ *)v56) )
        {
          RFONTOBJ::vInit(
            (RFONTOBJ *)&v50,
            v21,
            *(struct PFE **)(v8 + 8LL * (unsigned int)v53 + 8656),
            (struct _EUDCLOGFONT *)&v60);
          v24 = v49;
          if ( v50 )
          {
            v24 = v50;
          }
          v49 = v24;
        }
        else
        {
          v49 = 0LL;
        }
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v50);
        v22 = v53;
      }
    }
    if ( !*(_DWORD *)(v8 + 14696) )
    {
      goto LABEL_44;
    }
    if ( v12 )
    {
      goto LABEL_45;
    }
    EUDCDefaultFontPFE = RFONTOBJ::GetEUDCDefaultFontPFE(this, v22);
    v52 = EUDCDefaultFontPFE;
    if ( EUDCDefaultFontPFE )
    {
      v26 = *((_QWORD *)EUDCDefaultFontPFE + 4);
      v50 = 0LL;
      v56[0] = v26;
      if ( (unsigned int)RFONTOBJ::bCheckEudcFontCaps(this, (struct IFIOBJ *)v56) )
      {
        RFONTOBJ::vInit((RFONTOBJ *)&v50, v21, v52, (struct _EUDCLOGFONT *)&v60);
        if ( v50 )
        {
          v12 = v50;
        }
        v52 = v12;
      }
      else
      {
        v52 = 0LL;
      }
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v50);
    }
    else
    {
LABEL_44:
      v52 = 0LL;
    }
LABEL_45:
    if ( v51 )
    {
      v27 = *(unsigned int *)(*(_QWORD *)(v5 + 120) + 100LL);
      if ( (unsigned int)v27 <= 0xA )
      {
        v15 = v62;
        goto LABEL_50;
      }
      v15 = (_BYTE *)PALLOCMEM(8 * (int)v27, 1718382187LL);
      if ( v15 )
      {
LABEL_50:
        v28 = *(_QWORD *)(v5 + 120);
        if ( v28 )
        {
          v29 = (__int64 **)(v28 + 16);
        }
        else
        {
          v29 = (__int64 **)(*(_QWORD *)(W32GetSessionState(v27, v13) + 96) + 14136LL);
        }
        v30 = *v29;
        v31 = v54;
        v32 = (unsigned int)v53;
        while ( 1 )
        {
          v33 = *(_QWORD *)(v5 + 120);
          v34 = v33 ? v33 + 16 : *(_QWORD *)(W32GetSessionState(v27, v13) + 96) + 14136LL;
          if ( v30 == (__int64 *)v34 )
          {
            break;
          }
          v35 = *((_DWORD *)v30 + 6);
          v59[0] = v60;
          v59[1] = v61;
          if ( v35 )
          {
            HIDWORD(v59[0]) = v35 * HIDWORD(v60) / *((_DWORD *)v30 + 7);
          }
          v53 = v30[v32 + 4] != 0 ? (unsigned int)v32 : 0;
          v56[0] = *(_QWORD *)(v30[v53 + 4] + 32);
          if ( (unsigned int)RFONTOBJ::bCheckEudcFontCaps(this, (struct IFIOBJ *)v56) )
          {
            v50 = 0LL;
            RFONTOBJ::vInit((RFONTOBJ *)&v50, v31, (struct PFE *)v30[v53 + 4], (struct _EUDCLOGFONT *)v59);
            if ( v50 )
            {
              *(_QWORD *)&v15[8 * v16] = v50;
              v16 = (unsigned int)(v16 + 1);
            }
            RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v50);
          }
          v30 = (__int64 *)*v30;
        }
        v8 = v55;
        v21 = v31;
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)v21 + 48LL) + 40LL) & 0x8000) != 0 )
    {
      GreAcquireSemaphore<5,RFONT *>(*(_QWORD *)this);
      GreAcquireSemaphore<15,RFONT *>(*(_QWORD *)this);
    }
    v36 = *(_DWORD *)(*(_QWORD *)this + 720LL) & 0x200;
    *(_DWORD *)(*(_QWORD *)this + 720LL) &= ~0x200u;
    v37 = *(_QWORD *)(v8 + 15480);
    GreAcquireSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>(
      (void (__fastcall *)(__int64))GreAcquireSemaphoreSharedInternal,
      v37);
    if ( *(int *)(*(_QWORD *)this + 668LL) <= 0
      && v36
      && (unsigned int)dword_1403BFC98 > 5
      && tlgKeywordOn((__int64)&dword_1403BFC98, 0x400000000000LL) )
    {
      LODWORD(v53) = 0;
      LODWORD(v54) = 2;
      v55 = 0x1000000LL;
      LODWORD(v50) = 68651;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v38,
        byte_14038E5D2,
        v39,
        v40,
        (__int64)&v50,
        (__int64)&v55,
        (__int64)&v54,
        (__int64)&v53);
    }
    v41 = *(_DWORD *)(*(_QWORD *)this + 668LL);
    GreReleaseSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v37);
    if ( ((unsigned __int8)-(v36 != 0) & (v41 > 0)) != 0 )
    {
      *(_QWORD *)(*(_QWORD *)this + 736LL) = v49;
      *(_QWORD *)(*(_QWORD *)this + 744LL) = v52;
      if ( v51 )
      {
        v42 = *(_QWORD *)this;
        if ( (_DWORD)v16 )
        {
          if ( (unsigned int)v16 <= 0xA )
          {
            *(_QWORD *)(v42 + 752) = v42 + 760;
          }
          else
          {
            *(_QWORD *)(v42 + 752) = v15;
          }
          v43 = 0LL;
          v44 = (unsigned int)v16;
          do
          {
            *(_QWORD *)(v43 + *(_QWORD *)(*(_QWORD *)this + 752LL)) = *(_QWORD *)&v15[v43];
            v43 += 8LL;
            --v44;
          }
          while ( v44 );
        }
        else
        {
          *(_QWORD *)(v42 + 752) = 0LL;
        }
        *(_DWORD *)(*(_QWORD *)this + 848LL) = v16;
        v45 = *(_QWORD *)(v5 + 120);
        if ( v45 )
        {
          v46 = *(_DWORD *)(v45 + 104);
        }
        else
        {
          v46 = 0;
        }
        *(_DWORD *)(*(_QWORD *)this + 844LL) = v46;
        *(_DWORD *)(*(_QWORD *)this + 840LL) = 1;
      }
      if ( *(_BYTE **)(*(_QWORD *)this + 752LL) != v15 && v15 && v15 != v62 )
      {
        Win32FreePool(v15);
      }
      RFONTOBJ::UpdateFontLinksLockOrder(this);
    }
    else
    {
      RFONTOBJ::vMakeInactive((RFONTOBJ *)&v49);
      v49 = v52;
      RFONTOBJ::vMakeInactive((RFONTOBJ *)&v49);
      if ( (_DWORD)v16 )
      {
        v47 = (struct PFE **)v15;
        v48 = (unsigned int)v16;
        do
        {
          v49 = *v47;
          RFONTOBJ::vMakeInactive((RFONTOBJ *)&v49);
          v49 = 0LL;
          RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v49);
          ++v47;
          --v48;
        }
        while ( v48 );
      }
      if ( v15 != v62 )
      {
        Win32FreePool(v15);
      }
      v49 = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v49);
      v49 = 0LL;
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v49);
    }
    v49 = 0LL;
    RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v49);
    if ( v58 )
    {
      DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v58);
    }
  }
}
