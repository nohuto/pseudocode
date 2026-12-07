/*
 * XREFs of ?ProfferService@CProfferService@@UEAAJAEBU_GUID@@PEAUIServiceProvider@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@USERVICE_ITEM@CProfferService@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USERVICE_ITEM@CProfferService@@@@V?$CSimpleArrayStandardCompareHelper@USERVICE_ITEM@CProfferService@@@@V?$CSimpleArrayStandardMergeHelper@USERVICE_ITEM@CProfferService@@@@@@QEAAJ_K0@Z
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@WCI@EAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CProfferService::ProfferService(
        CProfferService *this,
        const struct _GUID *a2,
        struct IServiceProvider *a3,
        unsigned int *a4)
{
  __int128 v4; // xmm0
  int v5; // edi
  __int64 v7; // rdx
  unsigned int v8; // r14d
  volatile int *v11; // rdx
  __m256i *v12; // rax
  ULONG (__cdecl *AddRef)(IServiceProvider *); // rax
  __m256i v15; // [rsp+20h] [rbp-38h]

  v4 = (__int128)*a2;
  v5 = 0;
  v7 = *((_QWORD *)this + 2);
  v8 = *((_DWORD *)this + 10) + 1;
  v15.m256i_i64[0] = (__int64)a3;
  *(_OWORD *)&v15.m256i_u64[1] = v4;
  v15.m256i_i64[3] = v8;
  if ( v7 == *((_QWORD *)this + 4) )
  {
    v5 = CTSimpleArray<CProfferService::SERVICE_ITEM,4294967294,CTPolicyCoTaskMem<CProfferService::SERVICE_ITEM>,CSimpleArrayStandardCompareHelper<CProfferService::SERVICE_ITEM>,CSimpleArrayStandardMergeHelper<CProfferService::SERVICE_ITEM>>::_EnsureCapacity(
           (__int64)this + 8,
           v7 + 1);
    if ( v5 < 0 )
    {
LABEL_5:
      if ( v5 < 0 )
      {
        return (unsigned int)v5;
      }
      goto LABEL_6;
    }
  }
  ++*((_QWORD *)this + 2);
  v11 = (volatile int *)(32LL * *((_QWORD *)this + 2));
  v12 = (__m256i *)((char *)v11 + *((_QWORD *)this + 1) - 32);
  if ( v12 )
  {
    *v12 = v15;
    goto LABEL_5;
  }
LABEL_6:
  ++*((_DWORD *)this + 10);
  AddRef = a3->lpVtbl->AddRef;
  if ( (char *)AddRef == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::AddRef )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::AddRef(
      (__int64)a3,
      v11);
  }
  else
  {
    ((void (__fastcall *)(struct IServiceProvider *))AddRef)(a3);
  }
  *a4 = v8;
  return (unsigned int)v5;
}
