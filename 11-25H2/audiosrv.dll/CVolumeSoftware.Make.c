/*
 * XREFs of ?Make@CVolumeSoftware@@SAJPEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@PEAPEAVIVolumeControlHandler@@@Z
 * Callers:
 *     ?MakeRealControl@BluetoothVolume@BluetoothControls@@SAPEAVIVolumeControlHandler@@PEAUIMMDevice@@PEBGPEAUIControlChangeNotify@@@Z
 *     ?RuntimeClassInitialize@CVolumeStrip@@QEAAJPEBG@Z
 *     BluetoothControls::CreateRealControls
 * Callees:
 *     ??0CVolumeSoftware@@AEAA@PEAUIControlChangeNotify@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@CVolumeSoftware@@AEAAJPEAUIMMDevice@@PEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CVolumeSoftware::Make(
        struct IMMDevice *a1,
        const unsigned __int16 *a2,
        struct IControlChangeNotify *a3,
        struct IVolumeControlHandler **a4)
{
  CVolumeSoftware *v8; // rax
  CVolumeSoftware *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IVolumeControlHandler *v14; // [rsp+58h] [rbp+20h]

  *a4 = 0LL;
  v8 = (CVolumeSoftware *)operator new(0x140uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 && (v9 = CVolumeSoftware::CVolumeSoftware(v8, a3), (v14 = v9) != 0LL) )
  {
    v10 = CVolumeSoftware::Initialize(v9, a1, a2);
    v11 = v10;
    if ( v10 >= 0 )
    {
      *a4 = v14;
      (*(void (__fastcall **)(struct IVolumeControlHandler *))(*(_QWORD *)v14 + 8LL))(v14);
      (*(void (__fastcall **)(struct IVolumeControlHandler *))(*(_QWORD *)v14 + 16LL))(v14);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1637LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
      (const char *)(unsigned int)v10);
    (*(void (__fastcall **)(struct IVolumeControlHandler *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  else
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1635LL,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\volumecontrol.cpp",
      (const char *)0x8007000ELL);
  }
  return v11;
}
