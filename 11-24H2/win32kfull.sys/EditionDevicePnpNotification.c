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
  struct DEVICEINFO *v7; // rbx
  int v8; // ecx
  int v9; // eax
  int v10; // eax
  int v11; // eax
  void *v12; // rcx
  int v13; // eax
  int v14; // eax

  v3 = *((_DWORD *)a1 + 5);
  v5 = 0LL;
  v6 = 0;
  if ( v3 == 2 )
  {
    v5 = 1LL;
  }
  else if ( *((_DWORD *)a1 + 5) == 3 )
  {
    v5 = 2LL;
  }
  v7 = *a1;
  v8 = *((_DWORD *)*a1 + 12);
  if ( v8 == 2 )
  {
    v6 = *((_DWORD *)a1 + 4);
    v9 = v3 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          if ( v11 == 1 )
          {
            v14 = *((_DWORD *)v7 + 46);
            if ( (v14 & 0x100) != 0 )
            {
              OnInteractiveControlDeviceRemoved((struct RawInputManagerDeviceObject *)(((unsigned __int64)v7 - 72) & -(__int64)(v7 != 0LL)));
            }
            else if ( (v14 & 0x200) != 0 )
            {
              InkProcessorOnInkDeviceRemoved((struct RawInputManagerDeviceObject *)(((unsigned __int64)v7 - 72) & -(__int64)(v7 != 0LL)));
            }
          }
        }
        else if ( (*((_DWORD *)v7 + 46) & 0x200) != 0 )
        {
          InkProcessorOnInkDeviceClosed((struct RawInputManagerDeviceObject *)(((unsigned __int64)v7 - 72) & -(__int64)(v7 != 0LL)));
        }
      }
      else if ( (*((_DWORD *)v7 + 46) & 0x200) != 0 )
      {
        InkProcessorOnInkDeviceOpened((struct RawInputManagerDeviceObject *)(((unsigned __int64)v7 - 72) & -(__int64)(v7 != 0LL)));
      }
    }
    else if ( v7 )
    {
      v13 = *((_DWORD *)v7 + 46);
      if ( (v13 & 0x100) != 0 )
      {
        OnInteractiveControlDeviceAttached((struct DEVICEINFO *)((char *)v7 - 72));
      }
      else if ( (v13 & 0x200) != 0 )
      {
        InkProcessorOnInkDeviceAttached((struct DEVICEINFO *)((char *)v7 - 72));
      }
    }
  }
  else if ( !v8 && v3 == 4 )
  {
    v12 = (void *)*((_QWORD *)v7 + 113);
    if ( v12 )
    {
      Win32FreePool(v12);
      *((_QWORD *)v7 + 113) = 0LL;
      *((_WORD *)v7 + 449) = 0;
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
