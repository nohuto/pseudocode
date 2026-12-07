/*
 * XREFs of ?vInitEUDCRemote@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 * Callers:
 *     ?vInitEUDC@RFONTOBJ@@QEAAXAEAVUDCOBJ@@@Z
 * Callees:
 *     ??$GreAcquireSemaphore@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GreAcquireSemaphore@$0P@PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GreReleaseSemaphoreCommon@$0BC@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreExclusive@$04PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$GreReleaseSemaphoreExclusive@$0P@PEAVRFONT@@@@YAXPEAVRFONT@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??0?$SEMOBJ@$0BB@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0?$SEMOBJSHARED@$0BC@@@QEAA@AEAUGLOBALS@Font@Gre@@@Z
 *     ??0IFIOBJR@@QEAA@PEBU_IFIMETRICS@@AEAVRFONTOBJ@@AEAVUDCOBJ@@@Z
 *     ??0LFONTOBJ@@QEAA@PEAUHLFONT__@@PEAUHDEV__@@@Z
 *     ??1LFONTOBJ@@QEAA@XZ
 *     ??1PFFREFOBJ@@QEAA@XZ
 *     ??1RFONTOBJ@@QEAA@XZ
 *     ?ComputeEUDCLogfont@RFONTOBJ@@QEAAXPEAU_EUDCLOGFONT@@AEAVUDCOBJ@@@Z
 *     ?pGetLinkedFontList@PFEOBJ@@QEAAPEAU_LIST_ENTRY@@XZ
 *     ?ppfeFromUFI@@YAPEAVPFE@@PEAU_UNIVERSAL_FONT_ID@@@Z
 *     ?UpdateFontLinksLockOrder@RFONTOBJ@@AEAAXXZ
 *     ?vAddRFONTRef@PFFOBJ@@QEAAXXZ
 *     ?vInit@RFONTOBJ@@QEAAXAEAVUDCOBJ@@PEAVPFE@@PEAU_EUDCLOGFONT@@H@Z
 *     ?vMakeInactive@RFONTOBJ@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     Feature_4158029114__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     PALLOCMEM
 */

void __fastcall RFONTOBJ::vInitEUDCRemote(RFONTOBJ *this, struct UDCOBJ *a2)
{
  _QWORD *v4; // rcx
  char v5; // r15
  unsigned int v6; // edx
  __int64 v7; // rax
  _QWORD *v8; // r8
  struct HLFONT__ *v9; // rdx
  const struct _IFIMETRICS *v10; // rdx
  __int64 v11; // rdx
  __int64 *v12; // rbx
  __int64 v13; // rsi
  unsigned int v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int i; // r12d
  __int64 SessionState; // rax
  __int64 v19; // rdx
  struct PFE *v20; // rax
  __int64 v21; // rdx
  struct PFE *v22; // r15
  __int64 v23; // rdx
  struct _LIST_ENTRY *LinkedFontList; // rax
  _LIST_ENTRY *j; // rcx
  int Blink; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  int v29; // r14d
  __int64 v30; // rax
  __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // r9
  bool v34; // r14
  __int64 v35; // rdx
  __int64 v36; // r8
  void *v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rdx
  __int64 *v41; // rdi
  __int64 v42; // [rsp+28h] [rbp-D8h]
  __int64 v43; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v44; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v45; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v46; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v47; // [rsp+60h] [rbp-A0h] BYREF
  void *v48[2]; // [rsp+68h] [rbp-98h] BYREF
  int v49; // [rsp+78h] [rbp-88h]
  _BYTE v50[16]; // [rsp+80h] [rbp-80h] BYREF
  _OWORD v51[4]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v52; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v53; // [rsp+E0h] [rbp-20h]
  _BYTE v54[80]; // [rsp+F0h] [rbp-10h] BYREF

  v4 = *(_QWORD **)(*(_QWORD *)this + 752LL);
  if ( !v4
    || !*v4
    && (LODWORD(v42) = 0,
        GrepCaptureLiveMemoryDump(400LL, 24LL, 0LL, 0LL, 0LL, v42),
        !(unsigned int)Feature_4158029114__private_IsEnabledDeviceUsageNoInline()) )
  {
    v5 = 0;
    if ( !(unsigned int)Feature_4158029114__private_IsEnabledDeviceUsageNoInline()
      && !*(_QWORD *)(*(_QWORD *)this + 752LL) )
    {
      v6 = *(_DWORD *)(*(_QWORD *)a2 + 304LL);
      if ( v6 <= 0xA )
      {
        *(_QWORD *)(*(_QWORD *)this + 752LL) = *(_QWORD *)this + 760LL;
      }
      else
      {
        v7 = PALLOCMEM(8 * v6, 1718382187LL);
        *(_QWORD *)(*(_QWORD *)this + 752LL) = v7;
        if ( !v7 )
        {
          return;
        }
        v5 = 1;
      }
    }
    *(_DWORD *)(*(_QWORD *)this + 848LL) = 0;
    v8 = *(_QWORD **)(*(_QWORD *)a2 + 48LL);
    v9 = *(struct HLFONT__ **)(*(_QWORD *)a2 + 1744LL);
    v44 = *(_QWORD *)(*(_QWORD *)this + 120LL);
    LFONTOBJ::LFONTOBJ((LFONTOBJ *)v50, v9, v8);
    v10 = *(const struct _IFIMETRICS **)(v44 + 32);
    v43 = *(_QWORD *)this;
    IFIOBJR::IFIOBJR((IFIOBJR *)v51, v10, (struct RFONTOBJ *)&v43, a2);
    v52 = 0LL;
    v53 = 0LL;
    RFONTOBJ::ComputeEUDCLogfont(this, (struct _EUDCLOGFONT *)&v52, a2);
    memset_0(v54, 0, sizeof(v54));
    v12 = (__int64 *)v54;
    v13 = 0LL;
    v14 = *(_DWORD *)(*(_QWORD *)a2 + 304LL);
    if ( v14 > 0xA )
    {
      v12 = (__int64 *)PALLOCMEM(8 * v14, 1718382187LL);
      if ( !v12 )
      {
        if ( !(unsigned int)Feature_4158029114__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( v5 )
          {
            Win32FreePool(*(void **)(*(_QWORD *)this + 752LL));
            *(_QWORD *)(*(_QWORD *)this + 752LL) = 0LL;
          }
        }
LABEL_67:
        v43 = 0LL;
        RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v43);
        LFONTOBJ::~LFONTOBJ((LFONTOBJ *)v50);
        return;
      }
    }
    *(_DWORD *)(*(_QWORD *)this + 720LL) |= 0x200u;
    v15 = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
    if ( (*(_DWORD *)(v15 + 40) & 0x8000) != 0 )
    {
      GreReleaseSemaphoreExclusive<15,RFONT *>(*(_QWORD *)this);
      GreReleaseSemaphoreExclusive<5,RFONT *>(*(_QWORD *)this);
    }
    v16 = *(_QWORD *)a2;
    for ( i = 0; i < *(_DWORD *)(*(_QWORD *)a2 + 304LL); ++i )
    {
      v48[0] = 0LL;
      v43 = 0LL;
      SessionState = W32GetSessionState(v15, v11);
      SEMOBJ<17>::SEMOBJ<17>(&v45, *(_QWORD *)(SessionState + 96) + 4872LL);
      v20 = ppfeFromUFI((struct _UNIVERSAL_FONT_ID *)(*(_QWORD *)(*(_QWORD *)a2 + 296LL) + 8LL * i), v19);
      v22 = v20;
      if ( v20 )
      {
        v48[0] = *(void **)v20;
        PFFOBJ::vAddRFONTRef((PFFOBJ *)v48, v21);
        v49 = 0;
      }
      SEMOBJ<17>::vUnlock(&v45, v21);
      if ( v22 )
      {
        v51[0] = v52;
        v51[1] = v53;
        LinkedFontList = PFEOBJ::pGetLinkedFontList((PFEOBJ *)&v44, v23);
        if ( LinkedFontList )
        {
          for ( j = LinkedFontList->Flink; j != LinkedFontList; j = j->Flink )
          {
            if ( (struct PFE *)j[2].Flink == v22 || (struct PFE *)j[2].Blink == v22 )
            {
              Blink = (int)j[1].Blink;
              if ( Blink )
              {
                HIDWORD(v51[0]) = HIDWORD(v52) * Blink / SHIDWORD(j[1].Blink);
              }
              break;
            }
          }
        }
        RFONTOBJ::vInit((RFONTOBJ *)&v43, a2, v22, (struct _EUDCLOGFONT *)v51);
        if ( v43 )
        {
          v12[v13] = v43;
          v13 = (unsigned int)(v13 + 1);
        }
      }
      RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v43);
      PFFREFOBJ::~PFFREFOBJ(v48, v27);
      v16 = *(_QWORD *)a2;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v16 + 48) + 40LL) & 0x8000) != 0 )
    {
      GreAcquireSemaphore<5,RFONT *>(*(_QWORD *)this);
      GreAcquireSemaphore<15,RFONT *>(*(_QWORD *)this);
    }
    v28 = *(_QWORD *)this;
    v29 = *(_DWORD *)(*(_QWORD *)this + 720LL) & 0x200;
    *(_DWORD *)(v28 + 720) = *(_DWORD *)(*(_QWORD *)this + 720LL) & 0xFFFFFDFF;
    v30 = W32GetSessionState(v28, v11);
    SEMOBJSHARED<18>::SEMOBJSHARED<18>(&v47, *(_QWORD *)(v30 + 96) + 4872LL);
    if ( *(int *)(*(_QWORD *)this + 668LL) <= 0
      && v29
      && (unsigned int)dword_1403BFC98 > 5
      && tlgKeywordOn((__int64)&dword_1403BFC98, 0x400000000000LL) )
    {
      LODWORD(v44) = 0;
      LODWORD(v45) = 1;
      v46 = 0x1000000LL;
      LODWORD(v43) = 68651;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v31,
        byte_14038E5D2,
        v32,
        v33,
        (__int64)&v43,
        (__int64)&v46,
        (__int64)&v45,
        (__int64)&v44);
    }
    v34 = v29 != 0 && *(_DWORD *)(*(_QWORD *)this + 668LL) > 0;
    GreReleaseSemaphoreCommon<18,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v47);
    if ( (unsigned int)Feature_4158029114__private_IsEnabledDeviceUsageNoInline()
      && *(_QWORD *)(*(_QWORD *)this + 752LL)
      || !v34 )
    {
      if ( (_DWORD)v13 )
      {
        v41 = v12;
        do
        {
          v43 = *v41;
          RFONTOBJ::vMakeInactive((RFONTOBJ *)&v43);
          v43 = 0LL;
          RFONTOBJ::~RFONTOBJ((RFONTOBJ *)&v43);
          ++v41;
          --v13;
        }
        while ( v13 );
      }
      goto LABEL_63;
    }
    if ( (unsigned int)Feature_4158029114__private_IsEnabledDeviceUsageNoInline() )
    {
      v38 = *(_QWORD *)this;
      if ( (unsigned int)v13 <= 0xA )
      {
        if ( (_DWORD)v13 )
        {
          v39 = (unsigned int)v13;
          *(_QWORD *)(v38 + 752) = v38 + 760;
          v40 = 0LL;
          do
          {
            *(_QWORD *)(v40 * 8 + *(_QWORD *)(*(_QWORD *)this + 752LL)) = v12[v40];
            ++v40;
            --v39;
          }
          while ( v39 );
        }
        else
        {
          *(_QWORD *)(v38 + 752) = 0LL;
        }
      }
      else
      {
        *(_QWORD *)(v38 + 752) = v12;
        v12 = 0LL;
      }
    }
    else
    {
      if ( !(_DWORD)v13 )
      {
        v37 = *(void **)(*(_QWORD *)this + 752LL);
        if ( v37 != (void *)(*(_QWORD *)this + 760LL) )
        {
          Win32FreePool(v37);
        }
        *(_QWORD *)(*(_QWORD *)this + 752LL) = 0LL;
        *(_DWORD *)(*(_QWORD *)this + 848LL) = 0;
        goto LABEL_59;
      }
      v35 = 0LL;
      v36 = (unsigned int)v13;
      do
      {
        *(_QWORD *)(v35 * 8 + *(_QWORD *)(*(_QWORD *)this + 752LL)) = v12[v35];
        ++v35;
        --v36;
      }
      while ( v36 );
    }
    *(_DWORD *)(*(_QWORD *)this + 848LL) = v13;
LABEL_59:
    RFONTOBJ::UpdateFontLinksLockOrder(this);
LABEL_63:
    if ( (!(unsigned int)Feature_4158029114__private_IsEnabledDeviceUsageNoInline() || v12) && v12 != (__int64 *)v54 )
    {
      Win32FreePool(v12);
    }
    goto LABEL_67;
  }
}
