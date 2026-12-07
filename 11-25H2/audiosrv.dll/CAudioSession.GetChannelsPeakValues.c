/*
 * XREFs of ?GetChannelsPeakValues@CAudioSession@@UEAAJIPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1323010363@@@details@wil@@QEAA_NXZ
 *     ?Allocate@?$CHeapPtr@MVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetChannelPeakValues@CAudioStream@@QEAAJIPEAM@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 *     WPP_SF_dd
 *     WPP_SF_S
 */

__int64 __fastcall CAudioSession::GetChannelsPeakValues(CAudioStream ***this, unsigned int a2, float *a3)
{
  __int64 v4; // r15
  int v6; // edi
  _RTL_CRITICAL_SECTION *v8; // rbx
  CAudioStream **v9; // r14
  CAudioStream **v10; // rsi
  CAudioStream *v11; // rax
  _BYTE *v12; // rbx
  unsigned int v13; // ecx
  __int64 v14; // r8
  float *v15; // rax
  float v16; // xmm0_4
  float *v17; // rax
  __int64 v18; // r8
  float v19; // xmm0_4
  _RTL_CRITICAL_SECTION *v20[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v21; // [rsp+80h] [rbp+40h] BYREF
  void *Block; // [rsp+88h] [rbp+48h] BYREF

  v21 = 0;
  v4 = a2;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids, 0LL);
  }
  if ( a3 )
  {
    if ( (_DWORD)v4 )
    {
      memset_0(a3, 0, 4 * v4);
    }
    v6 = ((__int64 (__fastcall *)(CAudioStream ***, unsigned int *))(*this)[44])(this, &v21);
    if ( v6 >= 0 )
    {
      if ( (_DWORD)v4 == v21 )
      {
        v8 = (_RTL_CRITICAL_SECTION *)(this + 8);
        EnterCriticalSection((LPCRITICAL_SECTION)(this + 8));
        v9 = this[14];
        v10 = this[15];
        v20[0] = v8;
        if ( v9 == v10 )
        {
LABEL_37:
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(v20);
          return (unsigned int)v6;
        }
        v6 = 0;
        while ( 1 )
        {
          v11 = *v9;
          Block = 0LL;
          v21 = *((_DWORD *)v11 + 25);
          ATL::CHeapPtr<float,ATL::CCRTAllocator>::Allocate(&Block, v21);
          v12 = Block;
          if ( !Block )
          {
            break;
          }
          if ( (int)CAudioStream::GetChannelPeakValues(*v9, v21, (float *)Block) >= 0 )
          {
            if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1323010363>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1323010363>::GetImpl'::`2'::impl) )
            {
              v13 = v4;
              if ( v21 < (unsigned int)v4 )
              {
                v13 = v21;
              }
              if ( v13 )
              {
                v14 = v13;
                v15 = a3;
                do
                {
                  v16 = *(float *)((char *)v15 + v12 - (_BYTE *)a3);
                  if ( v16 > *v15 )
                  {
                    *v15 = v16;
                  }
                  ++v15;
                  --v14;
                }
                while ( v14 );
              }
            }
            else if ( v21 )
            {
              v17 = a3;
              v18 = v21;
              do
              {
                v19 = *(float *)((char *)v17 + v12 - (_BYTE *)a3);
                if ( v19 > *v17 )
                {
                  *v17 = v19;
                }
                ++v17;
                --v18;
              }
              while ( v18 );
            }
          }
          free(v12);
          if ( ++v9 == v10 )
          {
            goto LABEL_37;
          }
        }
        v6 = -2147024882;
        free(0LL);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(v20);
      }
      else
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_dd(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x1Fu,
            (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids,
            v4,
            v21);
        }
        v6 = -2147024809;
      }
    }
  }
  else
  {
    v6 = -2147467261;
  }
  AudSrvTraceLoggingErrorHelper("CAudioSession::GetChannelsPeakValues", 1724, v6);
  return (unsigned int)v6;
}
