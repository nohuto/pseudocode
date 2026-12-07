/*
 * XREFs of PnprAddDeviceResources
 * Callers:
 *     <none>
 * Callees:
 *     PnprAddMemoryResources
 *     PnprAddProcessorResources
 *     PnprIsMemoryDevice
 *     PnprIsProcessorDevice
 */

__int64 __fastcall PnprAddDeviceResources(__int64 a1, __int64 a2)
{
  struct _DEVICE_OBJECT *v2; // rbx
  __int64 v4; // rdi
  char v5; // dl
  __int64 v7; // rcx
  int v8; // [rsp+30h] [rbp+8h] BYREF
  ULONG v9; // [rsp+38h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a2 + 8);
  v2 = *(struct _DEVICE_OBJECT **)(a1 + 32);
  v5 = *(_BYTE *)a2;
  v8 = 0;
  v9 = 0;
  if ( PnprIsMemoryDevice(v2, v5) )
  {
    return PnprAddMemoryResources((__int64)v2, (_DWORD **)(v4 + 24));
  }
  if ( PnprIsProcessorDevice(v2, *(_BYTE *)a2, &v9, &v8) )
  {
    return PnprAddProcessorResources(v7, v9, v8, (_DWORD **)(v4 + 16));
  }
  return 0LL;
}
