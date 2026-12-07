/*
 * XREFs of ?UpdateInfoIfTaskbar@CImmersiveState@@AEAA_NPEBVCWindowData@@@Z
 * Callers:
 *     ?Initialize@CImmersiveState@@AEAAJ_K@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     wcscmp_0
 */

char __fastcall CImmersiveState::UpdateInfoIfTaskbar(CImmersiveState *this, HWND *a2)
{
  char v4; // di
  HMONITOR v6; // rbx
  bool v7; // al
  __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  LONG left; // eax
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rcx
  LONG right; // eax
  unsigned __int64 v14; // rcx
  __int64 v15; // rax
  unsigned int v16; // edx
  signed __int32 v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  HMONITOR v21; // r8
  __int128 v22; // [rsp+30h] [rbp-D0h] BYREF
  HMONITOR v23; // [rsp+40h] [rbp-C0h]
  tagMONITORINFO mi; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR ClassName[264]; // [rsp+70h] [rbp-90h] BYREF

  v4 = 0;
  if ( GetClassNameW(a2[5], ClassName, 260)
    && (!wcscmp_0(ClassName, L"Shell_SecondaryTrayWnd") || !wcscmp_0(ClassName, L"Shell_TrayWnd")) )
  {
    v4 = 1;
    v6 = MonitorFromWindow(a2[5], 0);
    if ( v6 )
    {
      if ( !wcscmp_0(ClassName, L"Shell_TrayWnd") )
      {
        *((_QWORD *)this + 8) = v6;
      }
      v7 = 0;
      v8 = 0LL;
      if ( *((_DWORD *)this + 10) )
      {
        while ( !v7 )
        {
          v20 = 3 * v8;
          v8 = (unsigned int)(v8 + 1);
          v21 = *(HMONITOR *)(*((_QWORD *)this + 2) + 8 * v20 + 16);
          v7 = v6 == v21;
          if ( (unsigned int)v8 >= *((_DWORD *)this + 10) )
          {
            if ( v6 == v21 )
            {
              return v4;
            }
            goto LABEL_9;
          }
        }
      }
      else
      {
LABEL_9:
        mi.cbSize = 40;
        memset(&mi.rcMonitor, 0, 36);
        if ( GetMonitorInfoW(v6, &mi) )
        {
          v9 = (unsigned __int64)a2[6];
          left = v9;
          v23 = v6;
          if ( mi.rcWork.left < (int)v9 )
          {
            left = mi.rcWork.left;
          }
          v11 = HIDWORD(v9);
          LODWORD(v22) = left;
          if ( mi.rcWork.top < (int)v11 )
          {
            LODWORD(v11) = mi.rcWork.top;
          }
          DWORD1(v22) = v11;
          v12 = (unsigned __int64)a2[7];
          right = v12;
          if ( mi.rcWork.right > (int)v12 )
          {
            right = mi.rcWork.right;
          }
          DWORD2(v22) = right;
          v14 = HIDWORD(v12);
          if ( mi.rcWork.bottom > (int)v14 )
          {
            LODWORD(v14) = mi.rcWork.bottom;
          }
          v15 = *((unsigned int *)this + 10);
          HIDWORD(v22) = v14;
          v16 = v15 + 1;
          if ( (int)v15 + 1 < (unsigned int)v15 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB3u, 0LL);
          }
          else if ( v16 <= *((_DWORD *)this + 9) )
          {
            v18 = 3 * v15;
            v19 = *((_QWORD *)this + 2);
            *(_OWORD *)(v19 + 8 * v18) = v22;
            *(_QWORD *)(v19 + 8 * v18 + 16) = v23;
            *((_DWORD *)this + 10) = v16;
          }
          else
          {
            v17 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 16, 0x18u, 1, &v22);
            if ( v17 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v17, 0xBEu, 0LL);
            }
          }
        }
      }
    }
  }
  return v4;
}
