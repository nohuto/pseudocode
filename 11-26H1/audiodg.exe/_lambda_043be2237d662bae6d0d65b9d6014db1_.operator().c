/*
 * XREFs of _lambda_043be2237d662bae6d0d65b9d6014db1_::operator()
 * Callers:
 *     ?CreateAPO@CDeviceGraphObjectCache@@UEAAJAEBU_GUID@@W4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@PEBG2PEAPEAUIAudioProcessingObject@@@Z
 * Callees:
 *     ??0CAPONode@@QEAA@AEBU_GUID@@PEBGPEAUIAudioProcessingObject@@PEAUIAudioProcessingObjectRT@@PEAUIAudioProcessingObjectConfiguration@@PEAUIAPOProcessingHost@@@Z
 *     ??0CPrivateAPO@@QEAA@XZ
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??2CAPONode@@SAPEAX_K@Z
 *     ??_GCAPONode@@QEAAPEAXI@Z
 *     ?AddHead@?$CAtlList@PEAVCAPONode@@VCAPONodeTraits@@@ATL@@QEAAPEAU__POSITION@@AEBQEAVCAPONode@@@Z
 *     ?AERTAllocate@@YAPEAX_KPEAX@Z
 *     ?AERTGetDLLRTHeap@@YAPEAXXZ
 *     ?Initialize@CPrivateAPO@@QEAAJAEBU_GUID@@PEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@1PEAUIUnknown@@PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioProcessingObjectRT@@PEAPEAUIAudioProcessingObjectConfiguration@@@Z
 *     ?RegisterAPOWithProcessingHost@CAPONode@@QEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall lambda_043be2237d662bae6d0d65b9d6014db1_::operator()(__int64 a1)
{
  __int64 v1; // r14
  void *v2; // rdx
  __int64 v3; // r8
  CPrivateAPO *v4; // rax
  CPrivateAPO *v5; // r10
  unsigned int v6; // edi
  int v7; // eax
  void *v8; // rcx
  CAPONode *v9; // rax
  CAPONode *v10; // rsi
  int v11; // eax
  CAPONode *v12; // rcx
  _RTL_CRITICAL_SECTION *v13; // rdi
  struct IAudioProcessingObject *v14; // rdx
  struct IAudioProcessingObjectRT *v16; // [rsp+50h] [rbp-68h] BYREF
  CAPONode *v17; // [rsp+58h] [rbp-60h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+60h] [rbp-58h]
  CPrivateAPO *v19; // [rsp+68h] [rbp-50h] BYREF
  _QWORD v20[2]; // [rsp+70h] [rbp-48h] BYREF
  ATL::CAtlException *v21; // [rsp+80h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]
  struct IAudioProcessingObject *v24; // [rsp+D0h] [rbp+18h] BYREF
  struct IAudioProcessingObjectConfiguration *v25; // [rsp+D8h] [rbp+20h] BYREF

  v1 = a1;
  v19 = 0LL;
  v2 = (void *)AERTGetDLLRTHeap();
  v4 = (CPrivateAPO *)AERTAllocate(0x68uLL, v2, v3);
  if ( v4 )
  {
    v5 = CPrivateAPO::CPrivateAPO(v4);
  }
  else
  {
    v5 = 0LL;
  }
  v19 = v5;
  if ( !v5 )
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      236LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_26;
  }
  v25 = 0LL;
  v16 = 0LL;
  v24 = 0LL;
  v7 = CPrivateAPO::Initialize(
         (__int64)v5,
         *(IID **)v1,
         **(const wchar_t ***)(v1 + 8),
         **(_DWORD **)(v1 + 16),
         **(const WCHAR ***)(v1 + 24),
         *(_QWORD *)(*(_QWORD *)(v1 + 32) + 56LL),
         (__int64 *)&v24,
         &v16,
         (__int64 *)&v25);
  v6 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      241LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)(unsigned int)v7);
LABEL_8:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v25);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v16);
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v24);
    goto LABEL_26;
  }
  v9 = (CAPONode *)CAPONode::operator new(v8);
  v20[0] = v9;
  if ( v9 )
  {
    v10 = CAPONode::CAPONode(
            v9,
            *(const struct _GUID **)v1,
            **(const unsigned __int16 ***)(v1 + 8),
            v24,
            v16,
            v25,
            *(struct IAPOProcessingHost **)(*(_QWORD *)(v1 + 32) + 104LL));
  }
  else
  {
    v10 = 0LL;
  }
  v17 = v10;
  if ( !v10 )
  {
    v6 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      246LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_8;
  }
  v11 = CAPONode::RegisterAPOWithProcessingHost(v10);
  v6 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      249LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
      (const char *)(unsigned int)v11);
    v12 = v10;
LABEL_16:
    CAPONode::`scalar deleting destructor'(v12);
    goto LABEL_8;
  }
  **(_BYTE **)(v1 + 40) = *((_QWORD *)v10 + 3) != 0LL;
  **(_BYTE **)(v1 + 48) = *((_QWORD *)v10 + 4) != 0LL;
  v13 = (_RTL_CRITICAL_SECTION *)(*(_QWORD *)(v1 + 32) + 64LL);
  lpCriticalSection = v13;
  EnterCriticalSection(v13);
  try
  {
    v20[1] = v13;
    v20[0] = v10;
    ATL::CAtlList<CAPONode *,CAPONodeTraits>::AddHead((_QWORD *)(*(_QWORD *)(v1 + 32) + 112LL), v20);
  }
  catch ( ATL::CAtlException *v21 )
  {
    if ( *(_DWORD *)v21 == -1073741571 )
    {
      _o__resetstkoflw();
    }
    v6 = (unsigned int)v10;
    if ( (int)v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        259LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\devicegraphobjectcache.cpp",
        (const char *)(unsigned int)v10);
      if ( lpCriticalSection )
      {
        LeaveCriticalSection(lpCriticalSection);
      }
      v12 = v17;
      goto LABEL_16;
    }
    v1 = a1;
    v13 = lpCriticalSection;
  }
  if ( v13 )
  {
    LeaveCriticalSection(v13);
  }
  v14 = v24;
  v24 = 0LL;
  ***(_QWORD ***)(v1 + 56) = v14;
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v25);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v16);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v24);
  v6 = 0;
LABEL_26:
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v19);
  return v6;
}
