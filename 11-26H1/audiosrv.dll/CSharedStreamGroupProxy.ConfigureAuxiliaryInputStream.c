/*
 * XREFs of ?ConfigureAuxiliaryInputStream@CSharedStreamGroupProxy@@IEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CSharedStreamGroupProxy@@QEAAJPEAUEndpointCharacteristicsDescriptor@@PEBUStreamGroupParams@@PEAUSTREAM_GROUP_DESCRIPTOR@@KAEBV?$vector@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@PEAUIAudioModeEffectsWatcher@@@Z
 * Callees:
 *     ??$?0VCSharedStreamGroupProxy@@@?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@QEAA@PEAVCSharedStreamGroupProxy@@@Z
 *     ??1?$unique_ptr@UAuxiliaryInputDescriptor@@U?$default_delete@UAuxiliaryInputDescriptor@@@std@@@std@@QEAA@XZ
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ConfigureAuxiliaryInputStreamForStreamGroup@CAudioResourceManager@@QEAAJAEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@PEBG_N@Z
 *     ?GetAuxiliaryInputDescriptor@CSharedStreamGroupProxy@@UEAAJPEAUAuxiliaryInputDescriptor@@@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterForAudioRenderEndpointChangeNotifications@CAudioResourceManager@@UEAAJAEAVWeakRef@WRL@Microsoft@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CSharedStreamGroupProxy::ConfigureAuxiliaryInputStream(CSharedStreamGroupProxy *this)
{
  _RTL_RUN_ONCE *v3; // rcx
  LPVOID v4; // rbx
  int AuxiliaryInputDescriptor; // eax
  CAudioResourceManager *v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IStreamGroupProxy *v10; // [rsp+30h] [rbp+8h] BYREF
  void **v11; // [rsp+38h] [rbp+10h] BYREF

  if ( !*((_QWORD *)this + 40) )
  {
    return 0LL;
  }
  if ( g_AudioResourceManager )
  {
    v3 = (_RTL_RUN_ONCE *)((char *)g_AudioResourceManager - 8);
  }
  else
  {
    v3 = 0LL;
  }
  CAudioResourceManager::RegisterForAudioRenderEndpointChangeNotifications(
    v3 + 4,
    (CSharedStreamGroupProxy *)((char *)this + 384));
  v4 = operator new[](0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *(_OWORD *)v4 = 0LL;
    *((_QWORD *)v4 + 2) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  v11 = (void **)v4;
  AuxiliaryInputDescriptor = CSharedStreamGroupProxy::GetAuxiliaryInputDescriptor(
                               (unsigned __int16 **)this + 1,
                               (struct AuxiliaryInputDescriptor *)v4);
  if ( AuxiliaryInputDescriptor < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1054LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
      (const char *)(unsigned int)AuxiliaryInputDescriptor);
LABEL_17:
    v8 = 0;
    goto LABEL_18;
  }
  if ( *(_DWORD *)v4 != 1 )
  {
    goto LABEL_17;
  }
  Microsoft::WRL::ComPtr<IStreamGroupProxy>::ComPtr<IStreamGroupProxy>((__int64 *)&v10, (__int64)this);
  v6 = g_AudioResourceManager;
  if ( g_AudioResourceManager )
  {
    v6 = (struct IAudioResourceManager *)((char *)g_AudioResourceManager - 8);
  }
  v7 = CAudioResourceManager::ConfigureAuxiliaryInputStreamForStreamGroup(
         v6,
         &v10,
         *((const unsigned __int16 **)v4 + 1),
         *((_BYTE *)v4 + 4));
  v8 = v7;
  if ( v7 >= 0 )
  {
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v10);
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1058LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\devicegraphmanagement.cpp",
    (const char *)(unsigned int)v7);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v10);
LABEL_18:
  std::unique_ptr<AuxiliaryInputDescriptor>::~unique_ptr<AuxiliaryInputDescriptor>(&v11);
  return v8;
}
