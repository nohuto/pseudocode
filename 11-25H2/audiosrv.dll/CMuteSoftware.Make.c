/*
 * XREFs of ?Make@CMuteSoftware@@SAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@PEAPEAVIMuteControlHandler@@@Z
 * Callers:
 *     ?MakeRealControl@BluetoothMute@BluetoothControls@@SAPEAVIMuteControlHandler@@PEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 *     ?RuntimeClassInitialize@CVolumeStrip@@QEAAJPEBG@Z
 *     BluetoothControls::CreateRealControls
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@CMuteSoftware@@QEAAJPEAUIMMDevice@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CMuteSoftware::Make(
        struct IMMDevice *a1,
        const unsigned __int16 *a2,
        struct IControlChangeNotify *a3,
        struct IMuteControlHandler **a4)
{
  char *v8; // rax
  char *v9; // rbx
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  struct IMuteControlHandler *v14; // [rsp+68h] [rbp+20h]

  *a4 = 0LL;
  v8 = (char *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_DWORD *)v8 + 2) = 1;
    *((_QWORD *)v8 + 2) = a3;
    *((_DWORD *)v8 + 6) = 0;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
    *(_QWORD *)v8 = &CMuteSoftware::`vftable';
    *((_QWORD *)v8 + 6) = 0LL;
    InitializeCriticalSectionEx((LPCRITICAL_SECTION)(v8 + 56), 0, 0);
    v9[96] = 0;
    *((_DWORD *)v9 + 25) = 0;
    *((_QWORD *)v9 + 13) = 0LL;
    v14 = (struct IMuteControlHandler *)v9;
    v10 = CMuteSoftware::Initialize((void **)v9, a1, a2);
    v11 = v10;
    if ( v10 >= 0 )
    {
      *a4 = v14;
      (*(void (__fastcall **)(struct IMuteControlHandler *))(*(_QWORD *)v14 + 8LL))(v14);
      (*(void (__fastcall **)(struct IMuteControlHandler *))(*(_QWORD *)v14 + 16LL))(v14);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      613LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\mutecontrol.cpp",
      (const char *)(unsigned int)v10);
    (*(void (__fastcall **)(struct IMuteControlHandler *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  else
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      611LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\mutecontrol.cpp",
      (const char *)0x8007000ELL);
  }
  return v11;
}
