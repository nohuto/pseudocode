/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VUwpWindowWrapperBase@@UIUAPViewWrapper@@UIUwpWindowWrapperUniversalInternal@@UIViewWrapperSplashScreenSupport@ViewManagerInterop@Shell@Internal@Windows@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VUwpWindowWrapperBase@@UIUAPViewWrapper@@UIUwpWindowWrapperUniversalInternal@@UIViewWrapperSplashScreenSupport@ViewManagerInterop@Shell@Internal@Windows@@@123@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?GetNativeWindow@CTaskWindow@@UEBAPEAUHWND__@@XZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,UwpWindowWrapperBase,IUAPViewWrapper,IUwpWindowWrapperUniversalInternal,Windows::Internal::Shell::ViewManagerInterop::IViewWrapperSplashScreenSupport>>(
        __int64 a1,
        GUID *a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  unsigned int Data1; // r9d
  int v7; // eax
  __int64 v8; // r10
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ecx
  __int64 v12; // rcx

  v3 = 0;
  *a3 = 0LL;
  Data1 = a2->Data1;
  if ( *(_QWORD *)&a2->Data1 == __PAIR64__(*(unsigned int *)&GUID_00000000_0000_0000_c000_000000000046.Data2, 0)
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_00000000_0000_0000_c000_000000000046.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_00000000_0000_0000_c000_000000000046.Data4[4] )
  {
    goto LABEL_10;
  }
  if ( Data1 == -1350114592 && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2 )
  {
    if ( *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4] )
    {
LABEL_10:
      *a3 = a1;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
      return 0LL;
    }
    if ( *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90.Data4[4] )
    {
      *a3 = a1;
      goto LABEL_17;
    }
  }
  v8 = a1 + 8;
  if ( Data1 == -1842306531
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_9230a21d_831d_414f_87f1_f0131a16a75a.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_9230a21d_831d_414f_87f1_f0131a16a75a.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_9230a21d_831d_414f_87f1_f0131a16a75a.Data4[4] )
  {
    *a3 = v8;
    goto LABEL_17;
  }
  v9 = a1 + 16;
  if ( Data1 == 2045438746
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_79eaeb1a_4280_4be7_b345_9f7a790149f5.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_79eaeb1a_4280_4be7_b345_9f7a790149f5.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_79eaeb1a_4280_4be7_b345_9f7a790149f5.Data4[4] )
  {
    *a3 = v9;
    v7 = 0;
    goto LABEL_36;
  }
  if ( Data1 == -1272435583 )
  {
    if ( *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_b4282c81_a540_4f5c_b46e_449970e517a8.Data2
      || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_b4282c81_a540_4f5c_b46e_449970e517a8.Data4 )
    {
      goto LABEL_46;
    }
    v10 = *(_DWORD *)&GUID_b4282c81_a540_4f5c_b46e_449970e517a8.Data4[4];
  }
  else
  {
    if ( Data1 != -1102243921
      || *(_DWORD *)&a2->Data2 != *(_DWORD *)&GUID_be4d17af_f213_4ed0_b92b_33a17d72d96d.Data2
      || *(_DWORD *)a2->Data4 != *(_DWORD *)GUID_be4d17af_f213_4ed0_b92b_33a17d72d96d.Data4 )
    {
      goto LABEL_46;
    }
    v10 = *(_DWORD *)&GUID_be4d17af_f213_4ed0_b92b_33a17d72d96d.Data4[4];
  }
  if ( *(_DWORD *)&a2->Data4[4] == v10 )
  {
    *a3 = v8 + 16;
    v7 = 0;
    goto LABEL_36;
  }
LABEL_46:
  if ( Data1 == 2062002469
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_7ae7a925_240e_4f93_9f3b_87d346eb1835.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_7ae7a925_240e_4f93_9f3b_87d346eb1835.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_7ae7a925_240e_4f93_9f3b_87d346eb1835.Data4[4] )
  {
    *a3 = v8 + 24;
    v7 = 0;
    goto LABEL_36;
  }
  if ( Data1 == 249508466
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_0edf3272_236c_4754_865e_81f6b2040b56.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_0edf3272_236c_4754_865e_81f6b2040b56.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_0edf3272_236c_4754_865e_81f6b2040b56.Data4[4] )
  {
    *a3 = v8 + 32;
    v7 = 0;
    goto LABEL_36;
  }
  if ( Data1 == 905012364
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_35f1648c_265f_402c_b575_c9a325451df5.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_35f1648c_265f_402c_b575_c9a325451df5.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_35f1648c_265f_402c_b575_c9a325451df5.Data4[4] )
  {
    *a3 = v8 + 40;
    v7 = 0;
    goto LABEL_36;
  }
  if ( Data1 == 1935131509
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e.Data4[4] )
  {
    *a3 = v8 + 48;
    v7 = 0;
    goto LABEL_36;
  }
  if ( Data1 == 1906570277
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_71a3f425_a716_4859_b1a4_1d9044e6a055.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_71a3f425_a716_4859_b1a4_1d9044e6a055.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_71a3f425_a716_4859_b1a4_1d9044e6a055.Data4[4] )
  {
    *a3 = v8 + 56;
    v7 = 0;
    goto LABEL_36;
  }
  if ( Data1 == 994192510
    && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_3b422c7e_2c2b_4e2c_81e3_49920376ed20.Data2
    && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_3b422c7e_2c2b_4e2c_81e3_49920376ed20.Data4
    && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_3b422c7e_2c2b_4e2c_81e3_49920376ed20.Data4[4] )
  {
    *a3 = v8 + 64;
    v7 = 0;
    goto LABEL_36;
  }
  v12 = v8 + 72;
  if ( Data1 == -1796592748 )
  {
    if ( *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_94ea2b94_e9cc_49e0_c0ff_ee64ca8f5b90.Data4[4] )
    {
      *a3 = v12;
      v7 = 0;
      goto LABEL_36;
    }
  }
  else if ( Data1 == 3
         && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data2
         && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_00000003_0000_0000_c000_000000000046.Data4
         && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_00000003_0000_0000_c000_000000000046.Data4[4] )
  {
    *a3 = v12;
    v7 = 0;
    goto LABEL_36;
  }
  v7 = -2147467262;
LABEL_36:
  if ( v7 == -2147467262 )
  {
    v11 = a2->Data1;
    if ( a2->Data1 == 56
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&_uuidof__AUIWeakReferenceSource_Details_Platform__.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)_uuidof__AUIWeakReferenceSource_Details_Platform__.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&_uuidof__AUIWeakReferenceSource_Details_Platform__.Data4[4] )
    {
      *a3 = v8 + 560;
      goto LABEL_17;
    }
    if ( v11 == -1523623013
      && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_a52f5b9b_ee55_4add_b559_55f1c012e15f.Data2
      && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_a52f5b9b_ee55_4add_b559_55f1c012e15f.Data4
      && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_a52f5b9b_ee55_4add_b559_55f1c012e15f.Data4[4] )
    {
      *a3 = v8 + 568;
      v7 = 0;
    }
    else if ( v11 == 443949434
           && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_1a76217a_c369_4ceb_89e4_23b1ae9b6271.Data2
           && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_1a76217a_c369_4ceb_89e4_23b1ae9b6271.Data4
           && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_1a76217a_c369_4ceb_89e4_23b1ae9b6271.Data4[4] )
    {
      *a3 = v8 + 576;
      v7 = 0;
    }
    else if ( v11 == 753092029
           && *(_DWORD *)&a2->Data2 == *(_DWORD *)&GUID_2ce345bd_11db_4b6f_a348_a64e187a0e67.Data2
           && *(_DWORD *)a2->Data4 == *(_DWORD *)GUID_2ce345bd_11db_4b6f_a348_a64e187a0e67.Data4
           && *(_DWORD *)&a2->Data4[4] == *(_DWORD *)&GUID_2ce345bd_11db_4b6f_a348_a64e187a0e67.Data4[4] )
    {
      *a3 = v8 + 584;
      v7 = 0;
    }
    else
    {
      v7 = -2147467262;
    }
  }
  v3 = v7;
  if ( v7 >= 0 )
  {
LABEL_17:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
  return v3;
}
