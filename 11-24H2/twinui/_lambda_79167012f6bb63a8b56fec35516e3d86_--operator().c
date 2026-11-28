/*
 * XREFs of _lambda_79167012f6bb63a8b56fec35516e3d86_::operator() @ 0x18039DF34
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_79167012f6bb63a8b56fec35516e3d86___::Run @ 0x18039E590 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_79167012f6bb63a8b56fec35516e3d86___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Close@?$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800C333C (-Close@-$HandleT@UHANDLENullTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@.c)
 *     ?Attach@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x18010DAD8 (-Attach@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEA.c)
 *     ??1HostAppBackground@@QEAA@XZ @ 0x18039DEF4 (--1HostAppBackground@@QEAA@XZ.c)
 *     ?CreateBackgroundWindow@HostAppBackground@@QEAAJXZ @ 0x18039E09C (-CreateBackgroundWindow@HostAppBackground@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_79167012f6bb63a8b56fec35516e3d86_::operator()(__int64 a1)
{
  int BackgroundWindow; // eax
  HANDLE v3; // rax
  void **v4; // [rsp+30h] [rbp-10h] BYREF
  HANDLE pHandles; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  DWORD dwindex; // [rsp+50h] [rbp+10h] BYREF
  unsigned __int64 v8; // [rsp+58h] [rbp+18h] BYREF

  v8 = 0LL;
  BackgroundWindow = HostAppBackground::CreateBackgroundWindow((HostAppBackground *)&v8);
  if ( BackgroundWindow < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x95,
      (__int64)"shell\\lib\\cloudexperiencehostappmanager\\hostappenvironment.cpp",
      (const char *)(unsigned int)BackgroundWindow);
  dwindex = 0;
  CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, (LPHANDLE)(*(_QWORD *)a1 + 24LL), &dwindex);
  pHandles = 0LL;
  v4 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v3 = OpenEventW(0x1F0003u, 0, L"DestroyCloudExperienceHostAppBackgroundEvent");
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Attach(
    (__int64)&v4,
    (__int64)v3);
  if ( pHandles )
  {
    *(_BYTE *)(*(_QWORD *)a1 + 34LL) = 1;
    CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, &pHandles, &dwindex);
    Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)&v4);
    *(_BYTE *)(*(_QWORD *)a1 + 34LL) = 0;
  }
  v8 &= -(__int64)(*(_BYTE *)(*(_QWORD *)a1 + 33LL) != 0);
  v4 = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::Close((__int64)&v4);
  HostAppBackground::~HostAppBackground((HWND *)&v8);
}
