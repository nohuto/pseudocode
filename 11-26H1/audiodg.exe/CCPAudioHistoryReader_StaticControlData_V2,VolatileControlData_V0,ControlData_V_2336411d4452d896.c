/*
 * XREFs of ?RuntimeClassInitialize@?$CCPAudioHistoryReader@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@QEAAJ_K0H0PEAUVolatileControlData_V0@@PEAU?$SharedMessageQueueItemTemplate@UCpuAudioEndpoint_typetraits@@@@III0@Z
 * Callers:
 *     ??$MakeAndInitialize@V?$CCPAudioHistoryReader@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UICPAudioHistoryReader@@AEA_KAEA_KAEAHAEA_KAEAPEAUVolatileControlData_V0@@AEAPEAU?$SharedMessageQueueItemTemplate@UCpuAudioEndpoint_typetraits@@@@AEAIAEAIAEAIAEA_K@Details@WRL@Microsoft@@YAJPEAPEAUICPAudioHistoryReader@@AEA_K1AEAH1AEAPEAUVolatileControlData_V0@@AEAPEAU?$SharedMessageQueueItemTemplate@UCpuAudioEndpoint_typetraits@@@@AEAI551@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@44333@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CCPAudioHistoryReader<StaticControlData_V2,VolatileControlData_V0,ControlData_V2>::RuntimeClassInitialize(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        unsigned int a8,
        unsigned int a9,
        int a10,
        unsigned __int64 a11)
{
  __int64 v12; // r10
  __int64 v13; // r11
  __int64 v14; // r14
  signed __int64 v15; // rsi
  unsigned __int64 v16; // r12
  __int64 v18; // r9
  __int64 v19; // rbx
  unsigned int v20; // r15d
  __int64 v21; // rcx
  BOOL v22; // eax
  __int64 v23; // rax
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  unsigned int v26; // ebx
  __int64 v27; // rdx
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // r8
  unsigned int v31; // edx
  __int64 v32; // rsi
  double v33; // xmm0_8
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]
  __int64 v35; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v36; // [rsp+B0h] [rbp+50h]

  v36 = a3;
  v12 = a6;
  v13 = a3;
  v14 = a7;
  v15 = a2;
  v16 = a11;
  v18 = a9;
  *(_QWORD *)(a1 + 56) = a5;
  *(_DWORD *)(a1 + 92) = a8;
  *(_DWORD *)(a1 + 100) = a10;
  *(_QWORD *)(a1 + 64) = v12;
  *(_QWORD *)(a1 + 72) = v14;
  *(_DWORD *)(a1 + 96) = v18;
  *(_QWORD *)(a1 + 104) = v16;
  v19 = *(unsigned int *)(v12 + 8);
  v20 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 12LL);
  if ( a3 != a2 )
  {
    if ( (unsigned int)dword_1400E53E0 > 4 )
    {
      a5 = a2;
      a8 = v20;
      a10 = v19;
      v35 = a1;
      a6 = *(_QWORD *)(((unsigned __int64)v20 << 6) + v14 + 40);
      a11 = *(_QWORD *)(((unsigned __int64)(unsigned int)v19 << 6) + v14 + 40);
      LODWORD(a7) = *(_DWORD *)(a1 + 92);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        a1,
        byte_1400D1766,
        a3,
        v18,
        (__int64)&v35,
        (__int64)&a7,
        (__int64)&a10,
        (__int64)&a8,
        (__int64)&a11,
        (__int64)&a6,
        (__int64)&a5);
      LODWORD(v18) = a9;
      v13 = v36;
    }
    v21 = v19 << 6;
    v22 = !v20 || *(_QWORD *)(((unsigned __int64)(v20 - 1) << 6) + v14 + 40) - *(_QWORD *)(v21 + v14 + 40) >= v16;
    if ( a4 || !v22 )
    {
      v23 = 0LL;
    }
    else
    {
      v23 = 10000000LL;
    }
    v24 = *(_QWORD *)(v21 + v14 + 40);
    v25 = v24 + v23;
    if ( v15 < v24 + v23 )
    {
      v26 = -2005139331;
      v27 = 128LL;
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v27,
        (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\crossprocess\\cphistorybufferreader.cpp",
        (const char *)v26);
      return v26;
    }
    if ( !a4 && v24 < v25 )
    {
      do
      {
        v29 = (unsigned __int64)((unsigned int)(v19 + 1) % *(_DWORD *)(a1 + 100)) << 6;
        LODWORD(v19) = (unsigned int)(v19 + 1) % *(_DWORD *)(a1 + 100);
      }
      while ( *(_QWORD *)(v14 + v29 + 40) < v25 );
    }
    if ( (_DWORD)v19 == v20 )
    {
LABEL_21:
      v26 = -2147023728;
      v27 = 162LL;
      goto LABEL_14;
    }
    while ( 1 )
    {
      v30 = (unsigned __int64)(unsigned int)v19 << 6;
      if ( *(_QWORD *)(v14 + v30 + 40) > v15 )
      {
        break;
      }
      LODWORD(v19) = (unsigned int)(v19 + 1) % *(_DWORD *)(a1 + 100);
      if ( (_DWORD)v19 == v20 )
      {
        goto LABEL_21;
      }
    }
    if ( (_DWORD)v19 )
    {
      v31 = v19 - 1;
    }
    else
    {
      v31 = *(_DWORD *)(a1 + 100) - 1;
    }
    *(_DWORD *)(a1 + 80) = v31;
    if ( *(_QWORD *)(((unsigned __int64)v31 << 6) + v14 + 40)
       + (unsigned int)(int)((double)*(int *)(((unsigned __int64)v31 << 6) + v14 + 56) * 10000000.0 / (double)(int)v18
                           + 0.5) > v15 )
    {
      LODWORD(v19) = v31;
    }
    else
    {
      *(_DWORD *)(a1 + 80) = v19;
      v15 = *(_QWORD *)(v14 + v30 + 40);
    }
    v32 = v15 - *(_QWORD *)(((unsigned __int64)(unsigned int)v19 << 6) + v14 + 40);
    if ( v32 < 0 )
    {
      v33 = (double)(int)(v32 & 1 | ((unsigned __int64)v32 >> 1))
          + (double)(int)(v32 & 1 | ((unsigned __int64)v32 >> 1));
    }
    else
    {
      v33 = (double)(int)v32;
    }
    *(_DWORD *)(a1 + 88) = *(_DWORD *)(a1 + 92) * (int)(v33 * (double)(int)v18 / 10000000.0 + 0.5);
    if ( (_DWORD)v19 == v20 )
    {
LABEL_34:
      v26 = -2147023728;
      v27 = 180LL;
      goto LABEL_14;
    }
    while ( *(_QWORD *)(v14 + ((unsigned __int64)(unsigned int)v19 << 6) + 40) != v13 )
    {
      LODWORD(v19) = (unsigned int)(v19 + 1) % *(_DWORD *)(a1 + 100);
      if ( (_DWORD)v19 == v20 )
      {
        goto LABEL_34;
      }
    }
    if ( !(_DWORD)v19 )
    {
      LODWORD(v19) = *(_DWORD *)(a1 + 100);
    }
    *(_DWORD *)(a1 + 84) = v19 - 1;
  }
  return 0LL;
}
