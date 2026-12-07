/*
 * XREFs of ?AllocateBuffer@CCpuMemoryBufferFactory@@UEAAJIIW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0003@@PEAPEAUIDeviceGraphBuffer@@@Z
 * Callers:
 *     ?AllocateAndInitializeConnectionProperty@CCpuMemoryBufferFactory@@UEAAJ_KPEAPEAUIDeviceGraphBuffer@@@Z
 * Callees:
 *     ??$?4VCCpuMemoryBuffer@@X@?$com_ptr_t@VCCpuMemoryBuffer@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV?$ComPtr@VCCpuMemoryBuffer@@@WRL@Microsoft@@@Z
 *     ??$copy_to@UIDeviceGraphBuffer@@@?$com_ptr_t@VCCpuMemoryBuffer@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIDeviceGraphBuffer@@@Z
 *     ??$Make@VCCpuMemoryBuffer@@PEAVCCpuMemoryBufferFactory@@AEA_K_KAEBI@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCpuMemoryBuffer@@@12@$$QEAPEAVCCpuMemoryBufferFactory@@AEA_K$$QEA_KAEBI@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ??1?$com_ptr_t@VCCpuMemoryBuffer@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?AERTAddMemoryToHeap@@YAXPEAX_K@Z
 *     ?AERTAllocate@@YAPEAX_KPEAX@Z
 *     ?AERTFree@@YAXPEAX0@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDeviceGraphBuffer@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _tlgKeywordOn
 */

__int64 __fastcall CCpuMemoryBufferFactory::AllocateBuffer(
        PVOID *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        _QWORD *a5)
{
  int v5; // esi
  unsigned int v8; // eax
  unsigned int v9; // r14d
  __int64 v10; // r13
  __int64 *v11; // r12
  unsigned int v12; // r15d
  unsigned __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // r8
  const struct _tlgProvider_t *v16; // rax
  volatile int *v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // r8
  unsigned int v21; // ebx
  __int64 v22; // rdx
  __int64 *v23; // rax
  volatile int *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  volatile int *v27; // rdx
  __int64 v28; // r8
  __int64 *v29; // rax
  volatile int *v30; // rdx
  __int64 v31; // rcx
  volatile int *v32; // rdx
  __int64 v34; // [rsp+40h] [rbp-30h] BYREF
  __int64 v35; // [rsp+48h] [rbp-28h] BYREF
  PVOID Block; // [rsp+50h] [rbp-20h] BYREF
  _DWORD v37[2]; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int64 v38; // [rsp+60h] [rbp-10h] BYREF
  PVOID *v39; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]
  int v41; // [rsp+B8h] [rbp+48h] BYREF
  int v42; // [rsp+C0h] [rbp+50h] BYREF

  v41 = a2;
  v5 = a3;
  *a5 = 0LL;
  if ( !(_DWORD)a3 || (v8 = a3 - 1, (((_DWORD)a3 - 1) & (unsigned int)a3) != 0) )
  {
    v21 = -2147024809;
    v22 = 72LL;
  }
  else
  {
    v9 = v8 + a2;
    if ( v8 + a2 < a2 )
    {
      v21 = -2147024362;
      v22 = 76LL;
    }
    else
    {
      v10 = v8;
      v11 = (__int64 *)v37;
      v37[0] = a2;
      v37[1] = v8 + a2;
      while ( 1 )
      {
        v12 = *(_DWORD *)v11;
        v13 = (unsigned __int64)AERTAllocate(*(unsigned int *)v11, a1[2], a3);
        if ( !v13 )
        {
          AERTAddMemoryToHeap(a1[2], 20 * v12);
          v13 = (unsigned __int64)AERTAllocate(v12, a1[2], v15);
        }
        Block = (PVOID)v13;
        if ( !v13 )
        {
          break;
        }
        v35 = 0LL;
        if ( (v10 & v13) == 0 )
        {
          v39 = a1;
          v29 = Microsoft::WRL::Details::Make<CCpuMemoryBuffer,CCpuMemoryBufferFactory *,unsigned __int64 &,unsigned __int64,unsigned int const &>(
                  &v34,
                  (struct CCpuMemoryBufferFactory **)&v39,
                  (__int64 *)&Block,
                  (__int64 *)&Block,
                  (unsigned int *)&v41);
          wil::com_ptr_t<CCpuMemoryBuffer,wil::err_returncode_policy>::operator=<CCpuMemoryBuffer,void>(
            &v35,
            (volatile int *)v29);
          v31 = v34;
          if ( v34 )
          {
            v34 = 0LL;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDeviceGraphBuffer>::Release(
              v31,
              v30);
          }
          if ( !v35 )
          {
            v26 = 92LL;
            goto LABEL_19;
          }
          goto LABEL_24;
        }
        if ( v12 == v9 )
        {
          v39 = a1;
          v38 = ~v10 & (v10 + v13);
          v23 = Microsoft::WRL::Details::Make<CCpuMemoryBuffer,CCpuMemoryBufferFactory *,unsigned __int64 &,unsigned __int64,unsigned int const &>(
                  &v34,
                  (struct CCpuMemoryBufferFactory **)&v39,
                  (__int64 *)&Block,
                  (__int64 *)&v38,
                  (unsigned int *)&v41);
          wil::com_ptr_t<CCpuMemoryBuffer,wil::err_returncode_policy>::operator=<CCpuMemoryBuffer,void>(
            &v35,
            (volatile int *)v23);
          v25 = v34;
          if ( v34 )
          {
            v34 = 0LL;
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDeviceGraphBuffer>::Release(
              v25,
              v24);
          }
          if ( !v35 )
          {
            v26 = 97LL;
LABEL_19:
            v21 = -2147024882;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v26,
              (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\cpumemorymanager.cpp",
              (const char *)0x8007000ELL);
            wil::com_ptr_t<CCpuMemoryBuffer,wil::err_returncode_policy>::~com_ptr_t<CCpuMemoryBuffer,wil::err_returncode_policy>(
              &v35,
              v27);
            AERTFree(Block, a1[2], v28);
            return v21;
          }
LABEL_24:
          wil::com_ptr_t<CCpuMemoryBuffer,wil::err_returncode_policy>::copy_to<IDeviceGraphBuffer>(&v35, a5);
          wil::com_ptr_t<CCpuMemoryBuffer,wil::err_returncode_policy>::~com_ptr_t<CCpuMemoryBuffer,wil::err_returncode_policy>(
            &v35,
            v32);
          return 0LL;
        }
        v16 = AudioDgTelemetryProvider::Provider(v14);
        if ( *(_DWORD *)v16 > 3u && tlgKeywordOn((__int64)v16, 0x2000LL, v16) )
        {
          v38 = (unsigned __int64)Block;
          v42 = v5;
          LODWORD(v34) = a2;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
            v18,
            byte_1400CFF6E,
            v18,
            v19,
            (__int64)&v34,
            (__int64)&v42,
            (__int64)&v38);
        }
        wil::com_ptr_t<CCpuMemoryBuffer,wil::err_returncode_policy>::~com_ptr_t<CCpuMemoryBuffer,wil::err_returncode_policy>(
          &v35,
          v17);
        AERTFree(Block, a1[2], v20);
        v11 = (__int64 *)((char *)v11 + 4);
        if ( v11 == (__int64 *)&v38 )
        {
          v21 = -2147418113;
          v22 = 116LL;
          goto LABEL_28;
        }
      }
      v21 = -2147024882;
      v22 = 84LL;
    }
  }
LABEL_28:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v22,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\cpumemorymanager.cpp",
    (const char *)v21);
  return v21;
}
