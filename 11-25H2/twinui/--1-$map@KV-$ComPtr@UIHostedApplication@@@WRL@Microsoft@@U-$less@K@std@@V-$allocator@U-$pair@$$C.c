/*
 * XREFs of ??1?$map@KV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIHostedApplication@@@WRL@Microsoft@@@std@@@5@@std@@QEAA@XZ @ 0x180110630
 * Callers:
 *     _HostedApplicationExperienceManager::PurgeUnrecoveredViews_::_1_::dtor$0 @ 0x1803B90E2 (_HostedApplicationExperienceManager--PurgeUnrecoveredViews_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>::~map<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>>(
        void **a1)
{
  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>::~_Tree<std::_Tmap_traits<unsigned long,Microsoft::WRL::ComPtr<IHostedApplication>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IHostedApplication>>>,0>>(a1);
}
