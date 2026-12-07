/*
 * XREFs of ?Channel_BeginDuplicateResource@CComposition@@IEAAJPEAVCChannelContext@@PEAVCResourceTable@@PEBUtagMILCMD_CHANNEL_BEGINDUPLICATERESOURCE@@@Z
 * Callers:
 *     ?ProcessMessage@CGlobalComposition@@EEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@U?$pair@PEAVCResource@@W4MIL_RESOURCE_TYPE@@@std@@@?$vector@U?$pair@PEAVCResource@@W4MIL_RESOURCE_TYPE@@@std@@V?$allocator@U?$pair@PEAVCResource@@W4MIL_RESOURCE_TYPE@@@std@@@2@@std@@AEAAPEAU?$pair@PEAVCResource@@W4MIL_RESOURCE_TYPE@@@1@QEAU21@$$QEAU21@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qqqqx_EventWriteTransfer
 */

__int64 __fastcall CComposition::Channel_BeginDuplicateResource(
        CComposition *this,
        struct CChannelContext *a2,
        struct CResourceTable *a3,
        const struct tagMILCMD_CHANNEL_BEGINDUPLICATERESOURCE *a4)
{
  unsigned int v4; // r10d
  unsigned int v5; // edi
  __int64 v8; // rax
  __int64 v10; // r14
  int v11; // ebp
  __int64 v12; // rax
  __int64 v13; // rbx
  _BYTE *v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int128 v17; // [rsp+40h] [rbp-28h] BYREF

  v4 = *((_DWORD *)a4 + 1);
  v5 = 0;
  if ( v4
    && v4 < *((_DWORD *)a3 + 7)
    && (v8 = *((_QWORD *)a3 + 5), *(_DWORD *)(*((_DWORD *)a3 + 6) * v4 + v8))
    && (v10 = *(_QWORD *)(*((_DWORD *)a3 + 6) * v4 + v8 + 8)) != 0 )
  {
    if ( v4 >= *((_DWORD *)a3 + 7) )
    {
      v11 = 0;
    }
    else
    {
      v11 = *(_DWORD *)(*((_DWORD *)a3 + 6) * v4 + v8);
    }
    v12 = *((unsigned int *)a4 + 2);
    if ( (unsigned int)v12 < 0x10000
      && (unsigned int)v12 < *((_DWORD *)this + 226)
      && (v13 = *(_QWORD *)(*((_QWORD *)this + 110) + 8 * v12)) != 0 )
    {
      CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v13 + 8));
      *(_QWORD *)&v17 = v10;
      v14 = *(_BYTE **)(v13 + 88);
      DWORD2(v17) = v11;
      if ( v14 == *(_BYTE **)(v13 + 96) )
      {
        std::vector<std::pair<CResource *,enum MIL_RESOURCE_TYPE>>::_Emplace_reallocate<std::pair<CResource *,enum MIL_RESOURCE_TYPE>>(
          (const void **)(v13 + 80),
          v14,
          &v17);
      }
      else
      {
        *(_OWORD *)v14 = v17;
        *(_QWORD *)(v13 + 88) += 16LL;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x1000000) != 0 )
      {
        McTemplateU0qqqqx_EventWriteTransfer(
          v16,
          v15,
          *((unsigned int *)a2 + 6),
          *((_DWORD *)a4 + 1),
          *((_DWORD *)a4 + 2),
          v11,
          v10);
      }
      CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release((CDrawListCache *)v13);
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x6C0u, 0LL);
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x52Bu, 0LL);
      return (unsigned int)-2147024809;
    }
  }
  else
  {
    v5 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x88980403, 0x526u, 0LL);
  }
  return v5;
}
