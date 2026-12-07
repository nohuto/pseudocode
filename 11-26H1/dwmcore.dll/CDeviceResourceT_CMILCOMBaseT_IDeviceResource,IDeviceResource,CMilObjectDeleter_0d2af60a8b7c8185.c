/*
 * XREFs of ??1?$CDeviceResourceT@V?$CMILCOMBaseT@VIDeviceResource@@V1@VCMilObjectDeleter@@@@@@MEAA@XZ
 * Callers:
 *     ??1CD2DResource@@MEAA@XZ
 *     ??1CD3DResource@@MEAA@XZ
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 */

void __fastcall CDeviceResourceT<CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>>::~CDeviceResourceT<CMILCOMBaseT<IDeviceResource,IDeviceResource,CMilObjectDeleter>>(
        _QWORD *a1)
{
  void *v2; // rcx
  __int64 v3; // rdx
  unsigned __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  void *v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = (void *)a1[2];
  if ( v2 )
  {
    v3 = a1[4] - (_QWORD)v2;
    v5 = v2;
    v4 = v3 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v3 & 0xFFFFFFFFFFFFFFF8uLL) >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v5, &v4);
      v2 = v5;
    }
    operator delete(v2);
    a1[2] = 0LL;
    a1[3] = 0LL;
    a1[4] = 0LL;
  }
}
