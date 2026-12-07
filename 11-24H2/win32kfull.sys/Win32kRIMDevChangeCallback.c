/*
 * XREFs of Win32kRIMDevChangeCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?InkProcessorOnInkDeviceAttached@@YAJPEAURawInputManagerDeviceObject@@@Z
 *     ?InkProcessorOnInkDeviceClosed@@YAXPEAURawInputManagerDeviceObject@@@Z
 *     ?InkProcessorOnInkDeviceOpened@@YAXPEAURawInputManagerDeviceObject@@@Z
 *     ?InkProcessorOnInkDeviceRemoved@@YAXPEAURawInputManagerDeviceObject@@@Z
 *     ?OnInteractiveControlDeviceAttached@@YAJPEAURawInputManagerDeviceObject@@@Z
 *     ?OnInteractiveControlDeviceRemoved@@YAJPEAURawInputManagerDeviceObject@@@Z
 *     IsPublicPointerDevice
 *     PostDeviceNotification
 *     RIMDevChangeDoUsermodeCallback
 *     UpdatePointerDeviceCount
 */

void __fastcall Win32kRIMDevChangeCallback(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  struct DEVICEINFO *v4; // rdi
  unsigned int v5; // ebp
  int v6; // r15d
  __int64 v7; // rdx
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // r8
  __int64 v11; // r8
  BOOL v12; // eax
  __int64 updated; // r8
  __int64 v14; // rsi
  __int64 v15; // rdx
  _QWORD *v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rsi
  int v19; // eax

  v1 = *(_QWORD *)(a1 + 24);
  v3 = *(_QWORD *)(v1 + 552);
  v4 = (struct DEVICEINFO *)((v1 + 72) & -(__int64)(v1 != 0));
  v5 = 0;
  v6 = *(_DWORD *)(W32GetUserSessionState(a1) + 17736);
  RIMDevChangeDoUsermodeCallback(a1, v7);
  if ( (*(_DWORD *)(v1 + 240) & 0x10000) != 0 )
  {
    return;
  }
  switch ( *(_DWORD *)a1 )
  {
    case 1:
      LOBYTE(v8) = 19;
      v16 = (_QWORD *)HMCreateHandleForObject((__int64)v4, v8);
      if ( !v16 )
      {
        goto LABEL_34;
      }
      if ( *(_DWORD *)(a1 + 4) == 2 && (*(_DWORD *)(v1 + 256) & 0x80u) != 0 )
      {
        LOBYTE(v15) = 22;
        v17 = HMCreateHandleForObject(v3, v15);
        v18 = v17;
        if ( !v17 )
        {
          HMMarkObjectDestroy((__int64)v16);
          HMRemoveHandleForObject((__int64)v16);
LABEL_34:
          v19 = *(_DWORD *)(v1 + 256);
          if ( (v19 & 0x100) != 0 )
          {
            OnInteractiveControlDeviceAttached((struct RawInputManagerDeviceObject *)v1);
          }
          else if ( (v19 & 0x200) != 0 )
          {
            InkProcessorOnInkDeviceAttached((struct RawInputManagerDeviceObject *)v1);
          }
          return;
        }
        HMLockObject(v17);
        *(_QWORD *)(v18 + 800) = *v16;
      }
      RawInputManagerDeviceObjectReference(v1);
      goto LABEL_34;
    case 2:
      v12 = IsPublicPointerDevice((__int64)v4);
      v14 = (unsigned int)(updated + 1);
      if ( v12 )
      {
        updated = (unsigned int)UpdatePointerDeviceCount(v14);
      }
      PostDeviceNotification(0LL, v4, updated, v14, updated, 0);
      if ( (*(_DWORD *)(v1 + 256) & 0x200) != 0 )
      {
        InkProcessorOnInkDeviceOpened((struct RawInputManagerDeviceObject *)v1);
      }
      break;
    case 3:
      if ( (*(_DWORD *)(((v1 + 72) & -(__int64)(v1 != 0)) + 0xA8) & 0x2000) != 0 )
      {
        UpdatePointerDeviceCount(2);
        PostDeviceNotification(0LL, v4, v10, 2LL, v6 + 1, 0);
      }
      else
      {
        if ( IsPublicPointerDevice((__int64)v4) )
        {
          v5 = v6 + 1;
          UpdatePointerDeviceCount(2);
        }
        PostDeviceNotification(0LL, v4, v11, 2LL, v5, 0);
      }
      if ( (*(_DWORD *)(v1 + 256) & 0x200) != 0 )
      {
        InkProcessorOnInkDeviceClosed((struct RawInputManagerDeviceObject *)v1);
      }
      break;
    case 4:
      if ( *(_DWORD *)(a1 + 4) == 2 && (*(_DWORD *)(v1 + 256) & 0x80u) != 0 )
      {
        HMUnlockObject(v3);
        if ( *(_DWORD *)(v3 + 8) || !(unsigned int)HMMarkObjectDestroy(v3) )
        {
LABEL_13:
          v9 = *(_DWORD *)(v1 + 256);
          if ( (v9 & 0x100) != 0 )
          {
            OnInteractiveControlDeviceRemoved((struct RawInputManagerDeviceObject *)v1);
          }
          else if ( (v9 & 0x200) != 0 )
          {
            InkProcessorOnInkDeviceRemoved((struct RawInputManagerDeviceObject *)v1);
          }
          return;
        }
        HMRemoveHandleForObject(v3);
      }
      if ( (unsigned int)HMMarkObjectDestroy((__int64)v4) )
      {
        HMRemoveHandleForObject((__int64)v4);
      }
      goto LABEL_13;
    default:
      return;
  }
}
