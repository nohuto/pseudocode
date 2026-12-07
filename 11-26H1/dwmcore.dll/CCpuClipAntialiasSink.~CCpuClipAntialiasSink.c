/*
 * XREFs of ??1CCpuClipAntialiasSink@@UEAA@XZ
 * Callers:
 *     ??_GCCpuClipAntialiasSink@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@_KPEAVCCursorState@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KPEAVCCursorState@@@std@@@3@$0A@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCShape@@U?$default_delete@VCShape@@@std@@@std@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIMessageCallSendHost@@@WRL@Microsoft@@IEBAXXZ
 */

void __fastcall CCpuClipAntialiasSink::~CCpuClipAntialiasSink(CCpuClipAntialiasSink *this)
{
  __int64 (__fastcall ****v2)(_QWORD, __int64); // rsi
  __int64 v3; // rdi

  v2 = (__int64 (__fastcall ****)(_QWORD, __int64))((char *)this + 56);
  v3 = 2LL;
  do
  {
    std::unique_ptr<CShape>::~unique_ptr<CShape>(--v2);
    --v3;
  }
  while ( v3 );
  Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef((__int64 *)this + 4);
  std::_Tree<std::_Tmap_traits<unsigned __int64,CCursorState *,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,CCursorState *>>,0>>::~_Tree<std::_Tmap_traits<unsigned __int64,CCursorState *,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,CCursorState *>>,0>>((void **)this + 2);
}
