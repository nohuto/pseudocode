/*
 * XREFs of ConnectToTaskScheduler @ 0x1800C3390
 * Callers:
 *     ?RunTaskSchedulerTask@@YAJPEBG@Z @ 0x18003D940 (-RunTaskSchedulerTask@@YAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239C4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ @ 0x1800C34EC (--1-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ.c)
 *     CoCreateInstance_0 @ 0x180112667 (CoCreateInstance_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall ConnectToTaskScheduler(LPVOID *a1)
{
  HRESULT v2; // eax
  unsigned __int32 v3; // ebx
  __int64 v4; // rax
  __int64 (__fastcall *v5)(LPVOID, VARIANTARG *, VARIANTARG *, VARIANTARG *, int *); // rax
  int v6; // eax
  LPVOID v7; // rcx
  VARIANTARG pvarg; // [rsp+38h] [rbp-49h] BYREF
  int v10[4]; // [rsp+58h] [rbp-29h] BYREF
  IRecordInfo *pRecInfo; // [rsp+68h] [rbp-19h]
  VARIANTARG v12; // [rsp+78h] [rbp-9h] BYREF
  VARIANTARG v13; // [rsp+98h] [rbp+17h] BYREF
  VARIANTARG v14; // [rsp+B8h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]
  LPVOID ppv; // [rsp+E8h] [rbp+67h] BYREF

  *a1 = 0LL;
  pvarg.vt = 0;
  ppv = 0LL;
  v2 = CoCreateInstance_0(
         &GUID_0f87369f_a4e5_4cfc_bd3e_73e6154572dd,
         0LL,
         1u,
         &GUID_2faba4c7_4da9_4013_9697_20cc3fd40f85,
         &ppv);
  v3 = v2;
  if ( v2 >= 0 )
  {
    *(_OWORD *)v10 = *(_OWORD *)&pvarg.vt;
    v4 = *(_QWORD *)ppv;
    pRecInfo = pvarg.pRecInfo;
    v12 = pvarg;
    v5 = *(__int64 (__fastcall **)(LPVOID, VARIANTARG *, VARIANTARG *, VARIANTARG *, int *))(v4 + 80);
    v13 = pvarg;
    v14 = pvarg;
    v6 = v5(ppv, &v14, &v13, &v12, v10);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v7 = ppv;
      if ( ppv )
      {
        *a1 = ppv;
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v7 + 8LL))(v7);
      }
      else
      {
        *a1 = 0LL;
      }
      ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&ppv);
      v3 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x20,
        (__int64)"shell\\lib\\comtaskserverutil.cpp",
        (const char *)(unsigned int)v6);
      ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&ppv);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (__int64)"shell\\lib\\comtaskserverutil.cpp",
      (const char *)(unsigned int)v2);
    if ( ppv )
      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  VariantClear(&pvarg);
  return v3;
}
