/*
 * XREFs of ?Initialize@BlackBox@Diagnostics@Microsoft@@QEAAXXZ @ 0x180272F94
 * Callers:
 *     ?InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23@AEBUInProcInitConfig@123@@Z @ 0x180247174 (-InitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJVComponentInitializationMode@23.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1801A40CC (-IsMsftInternalMachine@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ??$_Uninitialized_value_construct_n@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@PEAU1234@_KAEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@0@@Z @ 0x1801DF504 (--$_Uninitialized_value_construct_n@V-$allocator@UTimeStampedString@BlackBox@Diagnostics@Microso.c)
 *     ??$_Destroy_range@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTimeStampedString@BlackBox@Diagnostics@Microsoft@@QEAU1234@AEAV?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@0@@Z @ 0x1801FBC84 (--$_Destroy_range@V-$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@YA.c)
 *     ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@V?$allocator@UTimeStampedString@BlackBox@Diagnostics@Microsoft@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z @ 0x180272B48 (--$_Resize_reallocate@U_Value_init_tag@std@@@-$vector@UTimeStampedString@BlackBox@Diagnostics@Mi.c)
 *     ?Reset@?$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18027330C (-Reset@-$CircularLog@UErrorEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEA.c)
 *     ?Reset@?$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180273398 (-Reset@-$CircularLog@UTraceEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEA.c)
 *     ?Reset@?$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180273424 (-Reset@-$CircularLog@UTriggerEventData@BlackBox@Diagnostics@Microsoft@@@Diagnostics@Microsoft@@Q.c)
 */

void __fastcall Microsoft::Diagnostics::BlackBox::Initialize(Microsoft::Diagnostics::BlackBox *this)
{
  HRESULT v2; // eax
  bool IsMsftInternalMachine; // al
  char *v4; // rcx
  HRESULT v5; // eax
  HRESULT v6; // eax
  HRESULT v7; // eax
  __int64 v8; // r8
  unsigned __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 *v11; // rsi
  __int64 v12; // rdx
  unsigned __int64 v13; // rcx
  __int64 v14; // rbx
  HRESULT v15; // eax
  HRESULT v16; // eax
  HRESULT v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = WerRegisterMemoryBlock(this, 0x140u);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xC,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
      (const char *)(unsigned int)v2);
  IsMsftInternalMachine = Microsoft::Diagnostics::Utils::Os::IsMsftInternalMachine();
  v4 = (char *)this + 64;
  if ( IsMsftInternalMachine )
  {
    Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::Reset(v4, 160LL);
    v5 = WerRegisterMemoryBlock(
           (PVOID)(*((_QWORD *)this + 8) & -(__int64)(0x3333333333333333LL
                                                    * ((__int64)(*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) >> 3) != 0)),
           8 * ((__int64)(*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) >> 3));
    if ( v5 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x11,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
        (const char *)(unsigned int)v5);
    Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::Reset(
      (char *)this + 32,
      120LL);
    v6 = WerRegisterMemoryBlock(
           (PVOID)(*((_QWORD *)this + 4) & -(__int64)(0x3333333333333333LL
                                                    * ((__int64)(*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) >> 3) != 0)),
           8 * ((__int64)(*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) >> 3));
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x14,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
        (const char *)(unsigned int)v6);
    Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::Reset(this, 80LL);
    v7 = WerRegisterMemoryBlock(
           (PVOID)(*(_QWORD *)this & -(__int64)(0x5555555555555555LL
                                              * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4) != 0)),
           16 * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4));
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x17,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
        (const char *)(unsigned int)v7);
    v8 = *((_QWORD *)this + 23);
    v9 = 0xAAAAAAAAAAAAAAABuLL * ((*((_QWORD *)this + 24) - v8) >> 4);
    if ( v9 <= 0x12C )
    {
      if ( v9 < 0x12C )
      {
        if ( 0xAAAAAAAAAAAAAAABuLL * ((*((_QWORD *)this + 25) - v8) >> 4) >= 0x12C )
          *((_QWORD *)this + 24) = std::_Uninitialized_value_construct_n<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(
                                     *((_QWORD **)this + 24),
                                     300 - v9);
        else
          std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Resize_reallocate<std::_Value_init_tag>((_QWORD *)this + 23);
      }
    }
    else
    {
      v10 = v8 + 14400;
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(
        v8 + 14400,
        *((_QWORD *)this + 24));
      *((_QWORD *)this + 24) = v10;
    }
    v11 = (__int64 *)((char *)this + 296);
    v12 = *v11;
    v13 = 0xAAAAAAAAAAAAAAABuLL * ((v11[1] - *v11) >> 4);
    if ( v13 <= 0x12C )
    {
      if ( v13 < 0x12C )
      {
        if ( 0xAAAAAAAAAAAAAAABuLL * ((v11[2] - v12) >> 4) >= 0x12C )
          v11[1] = (__int64)std::_Uninitialized_value_construct_n<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(
                              (_QWORD *)v11[1],
                              300 - v13);
        else
          std::vector<Microsoft::Diagnostics::BlackBox::TimeStampedString>::_Resize_reallocate<std::_Value_init_tag>(v11);
      }
    }
    else
    {
      v14 = v12 + 14400;
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::BlackBox::TimeStampedString>>(v12 + 14400, v11[1]);
      v11[1] = v14;
    }
  }
  else
  {
    Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::ErrorEventData>::Reset(v4, 8LL);
    v15 = WerRegisterMemoryBlock(
            (PVOID)(*((_QWORD *)this + 8) & -(__int64)(0x3333333333333333LL
                                                     * ((__int64)(*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) >> 3) != 0)),
            8 * ((__int64)(*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) >> 3));
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1F,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
        (const char *)(unsigned int)v15);
    Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TraceEventData>::Reset((char *)this + 32, 6LL);
    v16 = WerRegisterMemoryBlock(
            (PVOID)(*((_QWORD *)this + 4) & -(__int64)(0x3333333333333333LL
                                                     * ((__int64)(*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) >> 3) != 0)),
            8 * ((__int64)(*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) >> 3));
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x22,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
        (const char *)(unsigned int)v16);
    Microsoft::Diagnostics::CircularLog<Microsoft::Diagnostics::BlackBox::TriggerEventData>::Reset(this, 4LL);
    v17 = WerRegisterMemoryBlock(
            (PVOID)(*(_QWORD *)this & -(__int64)(0x5555555555555555LL
                                               * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4) != 0)),
            16 * ((__int64)(*((_QWORD *)this + 1) - *(_QWORD *)this) >> 4));
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x25,
        (int)"onecore\\base\\telemetry\\utc\\service\\engine\\blackbox.cpp",
        (const char *)(unsigned int)v17);
  }
}
