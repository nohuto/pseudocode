/*
 * XREFs of ?Make@CVolumeHardware@@SAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@PEAUIPartsList@@PEAPEAVIVolumeControlHandler@@@Z
 * Callers:
 *     ?MakeRealControl@BluetoothVolume@BluetoothControls@@SAPEAVIVolumeControlHandler@@PEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 *     ?RuntimeClassInitialize@CVolumeStrip@@QEAAJPEBG@Z
 *     BluetoothControls::CreateRealControls
 * Callees:
 *     ??0CVolumeHardware@@AEAA@PEAUIControlChangeNotify@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@CVolumeHardware@@AEAAJPEAUIMMDevice@@PEBGPEAUIPartsList@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVolumeHardware::Make(
        struct IMMDevice *a1,
        const unsigned __int16 *a2,
        struct IControlChangeNotify *a3,
        struct IPartsList *a4,
        struct IVolumeControlHandler **a5)
{
  CVolumeHardware *v8; // rax
  CVolumeHardware *v9; // rax
  struct IPartsList *v10; // r9
  int v11; // eax
  unsigned int v12; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IVolumeControlHandler *v15; // [rsp+58h] [rbp+20h]

  *a5 = 0LL;
  v8 = (CVolumeHardware *)operator new(0x1C0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 && (v9 = CVolumeHardware::CVolumeHardware(v8, a3), (v15 = v9) != 0LL) )
  {
    v11 = CVolumeHardware::Initialize(v9, a1, a2, v10);
    v12 = v11;
    if ( v11 >= 0 )
    {
      *a5 = v15;
      (*(void (__fastcall **)(struct IVolumeControlHandler *))(*(_QWORD *)v15 + 8LL))(v15);
      (*(void (__fastcall **)(struct IVolumeControlHandler *))(*(_QWORD *)v15 + 16LL))(v15);
      return 0LL;
    }
    if ( v11 == -2147023728 )
    {
      (*(void (__fastcall **)(struct IVolumeControlHandler *))(*(_QWORD *)v15 + 16LL))(v15);
      return 2147943568LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1110LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
      (const char *)(unsigned int)v11);
    (*(void (__fastcall **)(struct IVolumeControlHandler *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  else
  {
    v12 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1108LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
      (const char *)0x8007000ELL);
  }
  return v12;
}
