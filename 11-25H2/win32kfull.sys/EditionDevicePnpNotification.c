/*
 * XREFs of EditionDevicePnpNotification
 * Callers:
 *     <none>
 * Callees:
 *     ?InkProcessorOnInkDeviceAttached@@YAJPEAURawInputManagerDeviceObject@@@Z
 *     ?InkProcessorOnInkDeviceClosed@@YAXPEAURawInputManagerDeviceObject@@@Z
 *     ?InkProcessorOnInkDeviceOpened@@YAXPEAURawInputManagerDeviceObject@@@Z
 *     ?InkProcessorOnInkDeviceRemoved@@YAXPEAURawInputManagerDeviceObject@@@Z
 *     ?OnInteractiveControlDeviceAttached@@YAJPEAURawInputManagerDeviceObject@@@Z
 *     ?OnInteractiveControlDeviceRemoved@@YAJPEAURawInputManagerDeviceObject@@@Z
 *     PostDeviceNotification
 */

void __fastcall EditionDevicePnpNotification(struct DEVICEINFO **a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  __int64 v5; // rdi
  unsigned int v6; // ebp
  __int64 v7; // rdx
  struct DEVICEINFO *v8; // rbx
  int v9; // ecx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  void *v13; // rcx
  int v14; // eax
  int v15; // eax

  v3 = *((_DWORD *)a1 + 5);
  v5 = 0LL;
  v6 = 0;
  v7 = (unsigned int)(v3 - 2);
  if ( v3 == 2 )
  {
    v5 = 1LL;
  }
  else if ( v3 == 3 )
  {
    v5 = 2LL;
  }
  v8 = *a1;
  v9 = *((_DWORD *)*a1 + 12);
  if ( v9 == 2 )
  {
    v6 = *((_DWORD *)a1 + 4);
    v10 = v3 - 1;
    if ( v10 )
    {
      v11 = v10 - 1;
      if ( v11 )
      {
        v12 = v11 - 1;
        if ( v12 )
        {
          if ( v12 == 1 )
          {
            v15 = *((_DWORD *)v8 + 46);
            if ( (v15 & 0x100) != 0 )
            {
              OnInteractiveControlDeviceRemoved(
                (struct RawInputManagerDeviceObject *)(((unsigned __int64)v8 - 72) & -(__int64)(v8 != 0LL)),
                v7);
            }
            else if ( (v15 & 0x200) != 0 )
            {
              InkProcessorOnInkDeviceRemoved(
                (struct RawInputManagerDeviceObject *)(((unsigned __int64)v8 - 72) & -(__int64)(v8 != 0LL)),
                v7);
            }
          }
        }
        else if ( (*((_DWORD *)v8 + 46) & 0x200) != 0 )
        {
          InkProcessorOnInkDeviceClosed(
            (struct RawInputManagerDeviceObject *)(((unsigned __int64)v8 - 72) & -(__int64)(v8 != 0LL)),
            v7);
        }
      }
      else if ( (*((_DWORD *)v8 + 46) & 0x200) != 0 )
      {
        InkProcessorOnInkDeviceOpened(
          (struct RawInputManagerDeviceObject *)(((unsigned __int64)v8 - 72) & -(__int64)(v8 != 0LL)),
          v7);
      }
    }
    else if ( v8 )
    {
      v14 = *((_DWORD *)v8 + 46);
      if ( (v14 & 0x100) != 0 )
      {
        OnInteractiveControlDeviceAttached((struct DEVICEINFO *)((char *)v8 - 72), v7);
      }
      else if ( (v14 & 0x200) != 0 )
      {
        InkProcessorOnInkDeviceAttached((struct DEVICEINFO *)((char *)v8 - 72), v7);
      }
    }
  }
  else if ( !v9 && v3 == 4 )
  {
    v13 = (void *)*((_QWORD *)v8 + 113);
    if ( v13 )
    {
      Win32FreePool(v13);
      *((_QWORD *)v8 + 113) = 0LL;
      *((_WORD *)v8 + 449) = 0;
    }
  }
  if ( v5 )
  {
    PostDeviceNotification(0LL, *a1, a3, v5, v6, 0);
    if ( (*((_DWORD *)*a1 + 42) & 0x2000) != 0 && (unsigned __int64)(v5 - 1) <= 1 )
    {
      ZwUpdateWnfStateData(&WNF_PNPA_DEVNODES_CHANGED, 0LL, 0, 0LL, 0LL, 0, 0);
    }
  }
}
