/*
 * XREFs of ?Initialize@DeviceInfo@CRawTouchProcessor@@QEAAJPEAX@Z @ 0x18009B8E4
 * Callers:
 *     ?ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z @ 0x180027EA0 (-ProcessInput@CRawTouchProcessor@@UEAAJPEAUtagRAWINPUT@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     ??3@YAXPEAX@Z @ 0x1801119E0 (--3@YAXPEAX@Z.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180112C64 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRawTouchProcessor::DeviceInfo::Initialize(CRawTouchProcessor::DeviceInfo *this, void *a2)
{
  unsigned int v4; // edi
  char v5; // r12
  char v6; // r15
  void *v7; // rax
  void *v8; // rcx
  void *v9; // r14
  unsigned __int64 v10; // rax
  struct _HIDP_VALUE_CAPS *v11; // rax
  struct _HIDP_VALUE_CAPS *v12; // rbx
  LONG *p_LogicalMin; // rcx
  __int64 NumberInputValueCaps; // rdx
  unsigned int pcbSize[4]; // [rsp+20h] [rbp-E0h] BYREF
  _HIDP_CAPS Capabilities; // [rsp+30h] [rbp-D0h] BYREF
  RECT pointerDeviceRect; // [rsp+70h] [rbp-90h] BYREF
  POINTER_DEVICE_INFO pointerDevice; // [rsp+80h] [rbp-80h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 0;
  memset_0(&pointerDevice, 0, sizeof(pointerDevice));
  if ( !GetPointerDevice(a2, &pointerDevice) )
    return (unsigned int)-2147467259;
  *((_DWORD *)this + 10) = pointerDevice.pointerDeviceType;
  *((_DWORD *)this + 11) = pointerDevice.displayOrientation;
  pcbSize[0] = 0;
  if ( GetRawInputDeviceInfoW(a2, 0x20000005u, 0LL, pcbSize) )
    return (unsigned int)-2147467259;
  if ( !pcbSize[0] )
    return (unsigned int)-2147467259;
  v7 = operator new[](pcbSize[0], (const struct std::nothrow_t *)&std::nothrow);
  v8 = *(void **)this;
  v9 = v7;
  *(_QWORD *)this = 0LL;
  operator delete(v8);
  *(_QWORD *)this = v9;
  if ( !v9 )
    return (unsigned int)-2147467259;
  if ( !GetRawInputDeviceInfoW(a2, 0x20000005u, v9, pcbSize) )
    return (unsigned int)-2147467259;
  pointerDeviceRect = 0LL;
  if ( !GetPointerDeviceRects(a2, &pointerDeviceRect, (RECT *)((char *)this + 8)) )
    return (unsigned int)-2147467259;
  memset_0(&Capabilities, 0, sizeof(Capabilities));
  if ( HidP_GetCaps((PHIDP_PREPARSED_DATA)v9, &Capabilities) != 1114112 )
    return (unsigned int)-2147467259;
  v10 = 72LL * Capabilities.NumberInputValueCaps;
  if ( !is_mul_ok(Capabilities.NumberInputValueCaps, 0x48uLL) )
    v10 = -1LL;
  v11 = (struct _HIDP_VALUE_CAPS *)operator new[](v10, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( v11
    && HidP_GetValueCaps(HidP_Input, v11, &Capabilities.NumberInputValueCaps, (PHIDP_PREPARSED_DATA)v9) == 1114112
    && Capabilities.NumberInputValueCaps )
  {
    p_LogicalMin = &v12->LogicalMin;
    NumberInputValueCaps = Capabilities.NumberInputValueCaps;
    do
    {
      if ( !*((_BYTE *)p_LogicalMin - 28) && *((_WORD *)p_LogicalMin - 20) == 1 )
      {
        if ( *((_WORD *)p_LogicalMin + 8) == 48 )
        {
          v5 = 1;
          *((_DWORD *)this + 6) = *p_LogicalMin;
          *((_DWORD *)this + 7) = p_LogicalMin[1];
        }
        else if ( *((_WORD *)p_LogicalMin + 8) == 49 )
        {
          v6 = 1;
          *((_DWORD *)this + 8) = *p_LogicalMin;
          *((_DWORD *)this + 9) = p_LogicalMin[1];
        }
      }
      p_LogicalMin += 18;
      --NumberInputValueCaps;
    }
    while ( NumberInputValueCaps );
  }
  operator delete(v12);
  if ( !v5 || !v6 )
    return (unsigned int)-2147467259;
  return v4;
}
