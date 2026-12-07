/*
 * XREFs of ??1InputGlobalToolHandler@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@VInputGlobalToolHandler@@@std@@EEAAXXZ
 * Callees:
 *     ??1?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCBacklightController@@U?$default_delete@VCBacklightController@@@std@@@std@@QEAA@XZ
 *     ??_GCBacklightController@@QEAAPEAXI@Z
 *     ?_Tidy@?$vector@HV?$allocator@H@std@@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Shutdown@CBacklightController@@QEAAXXZ
 */

void __fastcall InputGlobalToolHandler::~InputGlobalToolHandler(InputGlobalToolHandler *this)
{
  CBacklightController **v1; // rdi
  CBacklightController *v3; // rcx
  CBacklightController *v4; // rcx

  v1 = (CBacklightController **)((char *)this + 16);
  v3 = (CBacklightController *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    CBacklightController::Shutdown(v3);
    v4 = *v1;
    *v1 = 0LL;
    if ( v4 )
    {
      CBacklightController::`scalar deleting destructor'(v4);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 25);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 24);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
  std::wstring::_Tidy_deallocate((__int64)this + 144);
  std::_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>::~_Tree<std::_Tmap_traits<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>,0>>((void **)this + 13);
  std::vector<int>::_Tidy((__int64)this + 80);
  std::vector<int>::_Tidy((__int64)this + 56);
  std::vector<int>::_Tidy((__int64)this + 32);
  std::unique_ptr<CBacklightController>::~unique_ptr<CBacklightController>(v1);
}
