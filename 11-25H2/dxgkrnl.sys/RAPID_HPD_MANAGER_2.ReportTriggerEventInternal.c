/*
 * XREFs of ?ReportTriggerEventInternal@RAPID_HPD_MANAGER_2@@AEAAEW4RAPID_HPD_TRIGGER@@PEAU_LUID@@PEA_NPEAJ@Z
 * Callers:
 *     ?ReportAdapterPowerOnEvent@RAPID_HPD_MANAGER_2@@QEAAEU_LUID@@@Z
 *     ?ReportMonitorPowerEvent@RAPID_HPD_MANAGER_2@@QEAAE_N0@Z
 *     DxgkReportMonitorPowerOnIfNotStale
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U?$_tlgWrapperByRef@$0BA@@@U2@U2@U1@U2@U2@U1@U2@U2@U2@U2@U1@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@43AEBU?$_tlgWrapperByRef@$0BA@@@4434434444344@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U1@U?$_tlgWrapperByRef@$0BA@@@U2@U2@U1@U2@U2@U1@U2@U2@U2@U2@U1@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@43AEBU?$_tlgWrapperByRef@$0BA@@@44344344443444@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ?ArmReEnableTimer@RAPID_HPD_MANAGER_2@@AEAAXXZ
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?AssignByLuid@DXGADAPTER_REFERENCE@@QEAA_NAEBU_LUID@@@Z
 *     ?CancelEnableDesktopRecalcTimer@RAPID_HPD_MANAGER_2@@AEAAXXZ
 *     ?CheckForTriggerPeriodTimeout@RAPID_HPD_MANAGER_2@@AEAAXT_LARGE_INTEGER@@@Z
 *     ?GetCurrentInterruptTime@RAPID_HPD_MANAGER_2@@AEAA?AT_LARGE_INTEGER@@XZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?Release@DXGAUTOPUSHLOCKFASTEXCLUSIVE@@QEAAXXZ
 *     ?StartNewChain@RAPID_HPD_MANAGER_2@@AEAAXT_LARGE_INTEGER@@W4RAPID_HPD_TRIGGER@@@Z
 *     DxgkLogInternalTriageEvent
 */

unsigned __int8 __fastcall RAPID_HPD_MANAGER_2::ReportTriggerEventInternal(
        __int64 a1,
        ULONG a2,
        const struct _LUID *a3,
        char *a4,
        unsigned int *a5)
{
  int v9; // esi
  char IsAdapterSessionized; // r13
  DXGADAPTER *v11; // rdi
  struct _LUID *v12; // rdx
  struct _LUID v14; // rdi
  unsigned int *v15; // r13
  __int64 v16; // r9
  union _LARGE_INTEGER v17; // rbx
  __int64 v18; // r8
  int v19; // ecx
  int v20; // ecx
  unsigned __int8 v21; // bl
  int v22; // r8d
  int v23; // ecx
  __int64 QuadPart; // rdx
  __int64 v25; // rcx
  bool v26; // zf
  __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 HighPart; // [rsp+20h] [rbp-120h]
  __int64 LowPart; // [rsp+28h] [rbp-118h]
  union _LARGE_INTEGER v34; // [rsp+C0h] [rbp-80h] BYREF
  int v35; // [rsp+C8h] [rbp-78h]
  BOOL v36; // [rsp+CCh] [rbp-74h] BYREF
  int v37; // [rsp+D0h] [rbp-70h] BYREF
  int v38; // [rsp+D4h] [rbp-6Ch] BYREF
  int v39; // [rsp+D8h] [rbp-68h] BYREF
  int v40; // [rsp+DCh] [rbp-64h] BYREF
  int v41; // [rsp+E0h] [rbp-60h] BYREF
  int v42; // [rsp+E4h] [rbp-5Ch] BYREF
  int v43; // [rsp+E8h] [rbp-58h] BYREF
  int v44; // [rsp+ECh] [rbp-54h] BYREF
  int v45; // [rsp+F0h] [rbp-50h] BYREF
  ULONG v46; // [rsp+F4h] [rbp-4Ch] BYREF
  int v47; // [rsp+F8h] [rbp-48h] BYREF
  int v48; // [rsp+FCh] [rbp-44h] BYREF
  int v49; // [rsp+100h] [rbp-40h] BYREF
  int v50; // [rsp+104h] [rbp-3Ch] BYREF
  int v51; // [rsp+108h] [rbp-38h] BYREF
  int v52; // [rsp+10Ch] [rbp-34h] BYREF
  int v53; // [rsp+110h] [rbp-30h] BYREF
  int v54; // [rsp+114h] [rbp-2Ch] BYREF
  int v55; // [rsp+118h] [rbp-28h] BYREF
  int v56; // [rsp+11Ch] [rbp-24h] BYREF
  int v57; // [rsp+120h] [rbp-20h] BYREF
  int v58; // [rsp+124h] [rbp-1Ch] BYREF
  __int64 v59; // [rsp+128h] [rbp-18h] BYREF
  __int64 v60; // [rsp+130h] [rbp-10h] BYREF
  __int64 v61; // [rsp+138h] [rbp-8h] BYREF
  __int64 v62; // [rsp+140h] [rbp+0h] BYREF
  union _LARGE_INTEGER v63; // [rsp+148h] [rbp+8h] BYREF
  struct _LUID v64; // [rsp+150h] [rbp+10h] BYREF
  __int64 v65; // [rsp+158h] [rbp+18h] BYREF
  __int64 v66; // [rsp+160h] [rbp+20h] BYREF
  __int64 v67; // [rsp+168h] [rbp+28h] BYREF
  __int64 v68; // [rsp+170h] [rbp+30h] BYREF
  union _LARGE_INTEGER v69; // [rsp+178h] [rbp+38h] BYREF
  struct _LUID v70; // [rsp+180h] [rbp+40h] BYREF
  struct DXGADAPTER *v71[2]; // [rsp+188h] [rbp+48h] BYREF
  unsigned __int64 *v72[2]; // [rsp+198h] [rbp+58h] BYREF
  _BYTE v73[24]; // [rsp+1A8h] [rbp+68h] BYREF
  int v74; // [rsp+1F8h] [rbp+B8h] BYREF

  v9 = 0;
  RAPID_HPD_MANAGER_2::GetCurrentInterruptTime((RAPID_HPD_MANAGER_2 *)a1, (ULONG64 *)&v34.QuadPart);
  IsAdapterSessionized = 1;
  if ( a2 - 1 <= 1 )
  {
    IsAdapterSessionized = *a4;
  }
  else
  {
    if ( a2 != 3 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 172;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"false", 172LL, 0LL, 0LL, 0LL, 0LL);
      return 0;
    }
    v71[0] = 0LL;
    DXGADAPTER_REFERENCE::AssignByLuid((DXGADAPTER_REFERENCE *)v71, a3);
    v11 = v71[0];
    if ( v71[0] )
    {
      DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v73, v71[0], 1);
      IsAdapterSessionized = DXGADAPTER::IsAdapterSessionized(v11, v12, 0LL, 0LL);
      DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v73);
    }
    else
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 165;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"false", 165LL, 0LL, 0LL, 0LL, 0LL);
      WdLogSingleEntry2(2LL, (unsigned int)a3->HighPart, a3->LowPart);
      LowPart = a3->LowPart;
      HighPart = (unsigned int)a3->HighPart;
      WdLogGlobalForLineNumber = 166;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to create adapter reference, LUID: 0x%lx%lx",
        HighPart,
        LowPart,
        0LL,
        0LL,
        0LL);
    }
    DXGADAPTER_REFERENCE::Assign(v71, 0LL);
  }
  if ( IsAdapterSessionized )
  {
    return 0;
  }
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::DXGAUTOPUSHLOCKFASTEXCLUSIVE(
    (DXGAUTOPUSHLOCKFASTEXCLUSIVE *)v72,
    (struct DXGPUSHLOCKFAST *)a1);
  *(_DWORD *)(a1 + 56) = a2;
  v14 = 0LL;
  if ( a3 )
  {
    v14 = *a3;
  }
  v15 = a5;
  if ( a5 )
  {
    v16 = *a5;
  }
  else
  {
    v16 = 0LL;
  }
  v35 = v16;
  if ( (unsigned int)dword_14016A5F0 <= 5 )
  {
    v17 = v34;
  }
  else
  {
    v58 = *(_DWORD *)(a1 + 92);
    v36 = *(_DWORD *)(a1 + 264) != 0;
    v59 = *(_QWORD *)(a1 + 104);
    v17 = v34;
    v18 = *(_QWORD *)(a1 + 48);
    v37 = *(_DWORD *)(a1 + 96);
    v38 = *(_DWORD *)(a1 + 80);
    v39 = *(_DWORD *)(a1 + 76);
    v60 = v18;
    v61 = *(_QWORD *)(a1 + 64);
    v63 = v34;
    v41 = *(_DWORD *)(a1 + 56);
    v40 = (signed int)(v34.LowPart - v18) / 10000;
    v45 = v16;
    v46 = a2;
    v64 = v14;
    v43 = *(_DWORD *)(a1 + 72);
    v44 = *(_DWORD *)(a1 + 40);
    v62 = a1 + 24;
    v42 = (signed int)(v34.LowPart - v61) / 10000;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v34.QuadPart - v61,
      byte_1401482E5,
      v61,
      v16,
      (__int64)&v64,
      (__int64)&v46,
      (__int64)&v45,
      (__int64)&v63,
      &v62,
      (__int64)&v44,
      (__int64)&v43,
      (__int64)&v61,
      (__int64)&v42,
      (__int64)&v41,
      (__int64)&v60,
      (__int64)&v40,
      (__int64)&v39,
      (__int64)&v38,
      (__int64)&v37,
      (__int64)&v59,
      (__int64)&v36,
      (__int64)&v58);
  }
  if ( a2 != 1 )
  {
    if ( a2 == 2 )
    {
      if ( !v15 )
      {
        goto LABEL_31;
      }
      if ( *(_DWORD *)(a1 + 92) == *v15 )
      {
        v17 = v34;
LABEL_31:
        if ( (unsigned int)(*(_DWORD *)(a1 + 40) - 2) <= 1 )
        {
          *(union _LARGE_INTEGER *)(a1 + 104) = v17;
          RAPID_HPD_MANAGER_2::ArmReEnableTimer((RAPID_HPD_MANAGER_2 *)a1);
        }
      }
    }
    else
    {
      v22 = 3;
      if ( a2 == 3 )
      {
        v23 = *(_DWORD *)(a1 + 40);
        if ( v23 )
        {
          if ( v23 != 1 )
          {
            goto LABEL_40;
          }
          RAPID_HPD_MANAGER_2::CheckForTriggerPeriodTimeout((union _LARGE_INTEGER *)a1, v17);
          if ( *(_DWORD *)(a1 + 40) )
          {
            goto LABEL_40;
          }
        }
        else
        {
          QuadPart = v17.QuadPart;
          v25 = a1;
        }
        RAPID_HPD_MANAGER_2::StartNewChain(v25, QuadPart, v22);
      }
      else
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 333;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"false", 333LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
LABEL_40:
    v21 = 0;
    goto LABEL_41;
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 92));
  v19 = *(_DWORD *)(a1 + 40);
  if ( v19 )
  {
    v20 = v19 - 1;
    if ( v20 )
    {
      if ( v20 == 2 )
      {
        RAPID_HPD_MANAGER_2::CancelEnableDesktopRecalcTimer((RAPID_HPD_MANAGER_2 *)a1);
        *(_DWORD *)(a1 + 40) = 2;
      }
      goto LABEL_40;
    }
  }
  else
  {
    RAPID_HPD_MANAGER_2::StartNewChain(a1, v34.QuadPart, 1);
  }
  *(_DWORD *)(a1 + 40) = 2;
  v21 = 1;
LABEL_41:
  if ( (unsigned int)dword_14016A5F0 > 5 )
  {
    v74 = v21;
    v26 = *(_DWORD *)(a1 + 264) == 0;
    v47 = *(_DWORD *)(a1 + 92);
    LOBYTE(v9) = !v26;
    v65 = *(_QWORD *)(a1 + 104);
    v27 = v34.QuadPart;
    v28 = *(_QWORD *)(a1 + 48);
    v49 = *(_DWORD *)(a1 + 96);
    v50 = *(_DWORD *)(a1 + 80);
    v51 = *(_DWORD *)(a1 + 76);
    v29 = (unsigned __int128)((v34.QuadPart - v28) * (__int128)0x346DC5D63886594BLL) >> 64;
    v66 = v28;
    v30 = *(_QWORD *)(a1 + 64);
    v48 = v9;
    v67 = v30;
    v53 = *(_DWORD *)(a1 + 56);
    v52 = ((unsigned __int64)v29 >> 63) + (v29 >> 11);
    v69 = v34;
    v31 = (unsigned __int128)((v34.QuadPart - v30) * (__int128)0x346DC5D63886594BLL) >> 64;
    v34.LowPart = a2;
    v70 = v14;
    v55 = *(_DWORD *)(a1 + 72);
    v56 = *(_DWORD *)(a1 + 40);
    v68 = a1 + 24;
    v57 = v35;
    v54 = ((unsigned __int64)v31 >> 63) + (v31 >> 11);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v27,
      byte_140148140,
      v30,
      0x346DC5D63886594BLL,
      (__int64)&v70,
      (__int64)&v34,
      (__int64)&v57,
      (__int64)&v69,
      &v68,
      (__int64)&v56,
      (__int64)&v55,
      (__int64)&v67,
      (__int64)&v54,
      (__int64)&v53,
      (__int64)&v66,
      (__int64)&v52,
      (__int64)&v51,
      (__int64)&v50,
      (__int64)&v49,
      (__int64)&v65,
      (__int64)&v48,
      (__int64)&v47,
      (__int64)&v74);
  }
  DXGAUTOPUSHLOCKFASTEXCLUSIVE::Release(v72);
  return v21;
}
