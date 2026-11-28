/*
 * XREFs of ?_InitializeActionControl@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJW4ControlType@2345@PEAUIContact2@345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1801B09EC
 * Callers:
 *     ?_InitializeActionControls@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1801B0BC4 (-_InitializeActionControls@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130A8 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@U?$IVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IObservableVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801AA7F0 (--$As@U-$IVector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Collecti.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1801AF2DC (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?ContactActionControl_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUIContactPreferenceManager@1234@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@4@PEAPEAUIContactActionControl@1234@PEAI@Z @ 0x1801BC1C4 (-ContactActionControl_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlTyp.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeActionControl(
        __int64 a1,
        int a2,
        int a3,
        int a4)
{
  int Instance; // ebx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64 *); // rdi
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, _QWORD, __int64 *); // rdi
  __int64 v13; // rbx
  __int64 (__fastcall *v14)(__int64, HSTRING *); // rdi
  HSTRING v15; // rcx
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 v18; // [rsp+38h] [rbp-18h] BYREF
  __int64 v19; // [rsp+40h] [rbp-10h] BYREF
  HSTRING string; // [rsp+48h] [rbp-8h] BYREF
  int v21; // [rsp+70h] [rbp+20h] BYREF

  v21 = 0;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControl_CreateInstance(
               a2,
               a3,
               *(_QWORD *)(a1 + 72),
               a4,
               (__int64)&v18,
               (__int64)&v21);
  if ( Instance >= 0 )
  {
    if ( !v21 )
      goto LABEL_8;
    v19 = 0LL;
    Instance = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IObservableVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>::As<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Internal::IContactActionControl *>>(
                 (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 56),
                 &v19);
    if ( Instance >= 0 )
      Instance = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v19 + 104LL))(v19, v18);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    if ( Instance >= 0 )
    {
LABEL_8:
      if ( WindowsIsStringEmpty(*(HSTRING *)(a1 + 48)) && v21 && (a2 & 0xFFFFFFFD) == 0 )
      {
        v9 = v18;
        v19 = 0LL;
        v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 72LL);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
        Instance = v10(v9, &v19);
        if ( Instance >= 0 )
        {
          v11 = v19;
          v17 = 0LL;
          v12 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v19 + 48LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
          Instance = v12(v11, 0LL, &v17);
          if ( Instance >= 0 )
          {
            v13 = v17;
            v14 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 64LL);
            WindowsDeleteString(0LL);
            string = 0LL;
            Instance = v14(v13, &string);
            if ( Instance >= 0 )
            {
              WindowsDeleteString(*(HSTRING *)(a1 + 48));
              v15 = string;
              *(_QWORD *)(a1 + 48) = 0LL;
              Instance = MarkLeftToRightEmbedding(v15, (HSTRING *)(a1 + 48));
            }
            WindowsDeleteString(string);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
      }
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
  return (unsigned int)Instance;
}
