/*
 * XREFs of ?CloseChannel@CComposition@@IEAAJI@Z
 * Callers:
 *     ?DispatchBatches@CKernelTransport@@UEAAJPEAVCComposition@@_K@Z
 *     ?OnShutdown@CComposition@@QEAAXXZ
 * Callees:
 *     ??$ReleaseInterfaceNoNULL@VCChannelContext@@@@YAXPEAVCChannelContext@@@Z
 *     ?GetAttachedChannel@CComposition@@QEAAJIPEAPEAVCChannelContext@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 *     ?ReleaseHandleTableEntries@CResourceTable@@QEAA_NPEAVCComposition@@PEAVCChannelContext@@@Z
 *     ?Remove@?$DynArray@PEAVCChannelContext@@$00@@QEAAHAEBQEAVCChannelContext@@@Z
 *     ?RemoveAt@?$DynArray@PEAVCChannelContext@@$00@@QEAAJI@Z
 *     ?ShrinkToSize@?$DynArrayImpl@$00@@IEAAXI@Z
 *     ?UpdateDebugCounter@CComposition@@QEAAX_N@Z
 */

__int64 __fastcall CComposition::CloseChannel(CComposition *this, unsigned int a2)
{
  __int64 v2; // rbp
  signed __int32 AttachedChannel; // eax
  unsigned __int32 v5; // esi
  struct CChannelContext *v6; // rbx
  struct CComposition *v7; // rdx
  __int64 v8; // r9
  char v9; // r8
  int v10; // edx
  struct CChannelContext *v12; // [rsp+50h] [rbp+18h] BYREF

  v2 = a2;
  v12 = 0LL;
  AttachedChannel = CComposition::GetAttachedChannel(this, a2, &v12);
  v5 = AttachedChannel;
  if ( AttachedChannel < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, AttachedChannel, 0x656u, 0LL);
  }
  else
  {
    v6 = v12;
    if ( *((_BYTE *)v12 + 16) )
    {
      CComposition::UpdateDebugCounter(this, 0);
    }
    if ( (unsigned int)DynArray<CChannelContext *,1>::Remove((__int64 *)this + 121, (__int64 *)&v12) )
    {
      CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release((volatile signed __int32 *)v6);
    }
    CResourceTable::ReleaseHandleTableEntries(*((CResourceTable **)v6 + 6), v7, v6, v8);
    ReleaseInterfaceNoNULL<CChannelContext>((volatile signed __int32 *)v6);
    CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release((volatile signed __int32 *)v6);
    v9 = 0;
    *(_QWORD *)(*((_QWORD *)this + 109) + 8 * v2) = 0LL;
    v10 = *((_DWORD *)this + 224);
    if ( v10 )
    {
      do
      {
        if ( *(_QWORD *)(*((_QWORD *)this + 109) + 8LL * (unsigned int)(*((_DWORD *)this + 224) - 1)) )
        {
          break;
        }
        DynArray<CChannelContext *,1>::RemoveAt((__int64 *)this + 109, v10 - 1);
        v10 = *((_DWORD *)this + 224);
        v9 = 1;
      }
      while ( v10 );
      if ( v9 )
      {
        DynArrayImpl<1>::ShrinkToSize((__int64)this + 872, 8u);
      }
    }
  }
  return v5;
}
