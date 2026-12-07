/*
 * XREFs of ?ConsumeTipPoints@CSuperWetInkScribble@@MEAAJPEAIPEA_K11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ?_Change_array@?$vector@EV?$allocator@E@std@@@std@@AEAAXQEAE_K1@Z
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ
 *     ?PopAll@CSharedCircularQueue@@QEBAXV?$span@E$0?0@gsl@@IPEAI1@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall CSuperWetInkScribble::ConsumeTipPoints(
        CSuperWetInkScribble *this,
        unsigned int *a2,
        unsigned __int64 *a3,
        LARGE_INTEGER *a4,
        unsigned __int64 *a5)
{
  __int64 v5; // rax
  _DWORD *v8; // rsi
  unsigned int v9; // r13d
  unsigned int v10; // eax
  unsigned int v11; // edi
  void *v12; // rbx
  __int64 v13; // rdi
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  unsigned __int64 *v16; // r15
  int v17; // eax
  unsigned int v18; // esi
  __int64 v19; // r8
  __int64 v20; // r9
  LARGE_INTEGER v21; // rax
  unsigned __int64 v23; // rcx
  unsigned int v24; // [rsp+30h] [rbp-50h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 v26; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v27[2]; // [rsp+50h] [rbp-30h] BYREF
  __int128 v28; // [rsp+60h] [rbp-20h] BYREF
  __int64 v29; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+38h]
  unsigned int v31; // [rsp+C0h] [rbp+40h] BYREF
  unsigned __int64 *v32; // [rsp+D0h] [rbp+50h]
  LARGE_INTEGER *v33; // [rsp+D8h] [rbp+58h]

  v33 = a4;
  v32 = a3;
  v5 = *((_QWORD *)this + 7);
  v29 = 0LL;
  v28 = 0LL;
  v8 = *(_DWORD **)(v5 + 24);
  v9 = v8[2];
  v10 = v8[3] * v9;
  v11 = v10;
  if ( v10 )
  {
    v12 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(v10);
    memset_0(v12, 0, v11);
    std::vector<unsigned char>::_Change_array((__int64)&v28, (__int64)v12, v11, v11);
  }
  v13 = v28;
  v14 = *((_DWORD *)this + 6);
  v31 = 0;
  v24 = 0;
  gsl::details::extent_type<-1>::extent_type<-1>(v27, DWORD2(v28) - (int)v28);
  if ( v27[0] == -1LL || !v13 && v27[0] )
  {
    ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
    __debugbreak();
  }
  v27[1] = v13;
  CSharedCircularQueue::PopAll(v8, (__int64)v27, v14, &v31, &v24);
  v15 = 0;
  v16 = a5;
  while ( 1 )
  {
    if ( v15 >= v31 )
    {
      *a2 = v24;
      std::vector<unsigned char>::_Tidy((__int64)&v28);
      return 0LL;
    }
    v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned __int64 *, unsigned __int64 *))(**((_QWORD **)this + 2) + 32LL))(
            *((_QWORD *)this + 2),
            v13 + v9 * (v31 - v15 - 1),
            v9,
            v16,
            v32);
    v18 = v17;
    if ( v17 < 0 )
    {
      break;
    }
    PerformanceCount.QuadPart = 0LL;
    QueryPerformanceCounter(&PerformanceCount);
    v21 = PerformanceCount;
    *v33 = PerformanceCount;
    if ( (unsigned int)dword_18044AD48 > 4 && (qword_18044AD58 & 2) != 0 && (qword_18044AD60 & 2) == qword_18044AD60 )
    {
      v23 = *v16;
      v27[0] = v21.QuadPart;
      v26 = v23;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        (__int64)&dword_18044AD48,
        byte_18041C055,
        v19,
        v20,
        (__int64)v27,
        (__int64)&v26);
    }
    ++v15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    124LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\superwetinkscribble.cpp",
    (const char *)(unsigned int)v17);
  std::vector<unsigned char>::_Tidy((__int64)&v28);
  return v18;
}
