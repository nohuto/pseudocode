/*
 * XREFs of ?OnDeviceAdded@CEndpointManager@@EEAAJPEBG@Z @ 0x180370C00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ @ 0x1800C34FC (--1-$CComPtr@UIWICImagingFactory@@@ATL@@QEAA@XZ.c)
 *     ?CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z @ 0x180370A08 (-CreateNewDeviceMonitor@CEndpointManager@@AEAAJPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CEndpointManager::OnDeviceAdded(CEndpointManager *this, const unsigned __int16 *a2)
{
  int NewDeviceMonitor; // ebx
  int v5; // eax
  __int64 v7[2]; // [rsp+20h] [rbp-10h] BYREF
  int v8; // [rsp+50h] [rbp+20h] BYREF
  int v9; // [rsp+60h] [rbp+30h] BYREF
  __int64 v10; // [rsp+68h] [rbp+38h] BYREF

  v10 = 0LL;
  NewDeviceMonitor = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, __int64 *))(**((_QWORD **)this + 1)
                                                                                            + 40LL))(
                       *((_QWORD *)this + 1),
                       a2,
                       &v10);
  if ( NewDeviceMonitor >= 0 )
  {
    v7[0] = 0LL;
    v5 = (**(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v10)(
           v10,
           &GUID_1be09788_6894_4089_8586_9a2a6c265ac5,
           v7);
    v8 = 1;
    NewDeviceMonitor = v5;
    if ( v5 >= 0 )
    {
      NewDeviceMonitor = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7[0] + 24LL))(v7[0], &v8);
      if ( NewDeviceMonitor >= 0 && !v8 )
      {
        v9 = 0;
        NewDeviceMonitor = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 48LL))(v10, &v9);
        if ( NewDeviceMonitor >= 0 && v9 == 1 )
          NewDeviceMonitor = CEndpointManager::CreateNewDeviceMonitor((HWND *)this, a2);
      }
    }
    ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(v7);
  }
  ATL::CComPtr<IWICImagingFactory>::~CComPtr<IWICImagingFactory>(&v10);
  return (unsigned int)NewDeviceMonitor;
}
