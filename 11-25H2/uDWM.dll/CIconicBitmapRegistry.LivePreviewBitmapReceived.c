/*
 * XREFs of ?LivePreviewBitmapReceived@CIconicBitmapRegistry@@QEAAJPEAVCWindowData@@KIIPEBUtagPOINT@@PEBX_KK@Z
 * Callers:
 *     ?SetIconicLivePreviewBitmap@CWindowList@@AEAAJKPEBUMILCMD_DWM_REDIRECTION_SETICONICLIVEPREVIEWBITMAP@@PEBU_REMOTE_PORT_VIEW@@@Z
 * Callees:
 *     ?Create@CBitmapSource@@SAJIIIIPEBXPEAPEAV1@@Z
 *     ?GetMDIOwner@CWindowData@@QEAAPEAV1@XZ
 *     ?GetWindowRestoreRect@CWindowData@@QEAAJPEAUtagRECT@@_N@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnRepresentationTypeUpdated@CWindowIconic@@QEAAJXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RequestBitmap@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@_N@Z
 *     ?SetBitmap@CWindowIconic@@QEAAJPEAVCBitmapSource@@_N1@Z
 *     McTemplateU0qp_EtwEventWriteTransfer
 */

__int64 __fastcall CIconicBitmapRegistry::LivePreviewBitmapReceived(
        unsigned __int64 this,
        struct CWindowData *a2,
        int a3,
        unsigned int a4,
        unsigned int a5,
        const struct tagPOINT *a6,
        void *a7,
        unsigned __int64 a8,
        char a9)
{
  bool v10; // zf
  CIconicBitmapRegistry *v13; // r14
  struct CBitmapSource *v14; // r15
  unsigned __int64 v15; // rax
  struct CWindowData *MDIOwner; // rbx
  signed __int32 WindowRestoreRect; // eax
  __int64 v18; // rcx
  unsigned int v19; // edi
  unsigned __int32 v20; // r8d
  __int64 v21; // rdx
  unsigned __int32 v22; // r9d
  _DWORD *v23; // rdx
  unsigned int v24; // ecx
  int v25; // eax
  __int64 v26; // rax
  signed __int32 v27; // eax
  signed __int32 v28; // eax
  const struct tagPOINT *v29; // rax
  char v30; // bl
  char v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // r8
  __int64 v35; // r9
  struct CBitmapSource *v37; // [rsp+30h] [rbp-20h] BYREF
  struct tagRECT v38; // [rsp+38h] [rbp-18h] BYREF
  DWORD dwProcessId; // [rsp+88h] [rbp+38h] BYREF

  v10 = (*((_BYTE *)a2 + 738) & 2) == 0;
  v37 = 0LL;
  v13 = (CIconicBitmapRegistry *)this;
  dwProcessId = 0;
  v14 = 0LL;
  if ( v10
    || (this = a5 * (unsigned __int64)a4, this > 0xFFFFFFFF)
    || (v15 = 4LL * (unsigned int)this, v15 > 0xFFFFFFFF)
    || a8 < (unsigned int)v15
    || !GetWindowThreadProcessId(*((HWND *)a2 + 5), &dwProcessId)
    || a3 != dwProcessId )
  {
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McTemplateU0qp_EtwEventWriteTransfer(this, &UdwmManageIconicThumbnail_Info, 1LL, *((_QWORD *)a2 + 5));
    }
    v19 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D680, 1LL, 0x80070057, 0x2D4u, 0LL);
    goto LABEL_46;
  }
  MDIOwner = CWindowData::GetMDIOwner((HWND *)a2);
  if ( !MDIOwner )
  {
    MDIOwner = a2;
  }
  v38 = 0LL;
  WindowRestoreRect = CWindowData::GetWindowRestoreRect(MDIOwner, &v38, 0);
  v19 = WindowRestoreRect;
  if ( WindowRestoreRect < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D680, 1LL, WindowRestoreRect, 0x2DFu, 0LL);
    return v19;
  }
  v20 = v38.right - v38.left;
  v21 = *((_QWORD *)MDIOwner + 60);
  if ( v38.right - v38.left < 0 )
  {
    v20 = 0;
  }
  v22 = v38.bottom - v38.top;
  if ( v38.bottom - v38.top < 0 )
  {
    v22 = 0;
  }
  if ( v21 )
  {
    v23 = *(_DWORD **)(v21 + 32);
    v24 = 0;
    if ( v23[14] - v23[12] >= 0 )
    {
      v24 = v23[14] - v23[12];
    }
    if ( v20 <= v24 )
    {
      v20 = v24;
    }
    v25 = v23[15] - v23[13];
    v18 = 0LL;
    if ( v25 >= 0 )
    {
      v18 = (unsigned int)v25;
    }
    if ( v22 <= (unsigned int)v18 )
    {
      v22 = v18;
    }
  }
  if ( a4 > v20 || a5 > v22 )
  {
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McTemplateU0qp_EtwEventWriteTransfer(v18, &UdwmManageIconicThumbnail_Info, 1LL, *((_QWORD *)a2 + 5));
    }
    v19 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D680, 1LL, 0x80070057, 0x2EAu, 0LL);
  }
  else
  {
    v26 = *((_QWORD *)v13 + 12);
    if ( v26 && *(struct CWindowData **)(v26 + 72) == a2 )
    {
      v27 = CBitmapSource::Create(a4, a5, a4, a5, a7, &v37);
      v19 = v27;
      if ( v27 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D680, 1LL, v27, 0x2F6u, 0LL);
        v14 = v37;
      }
      else
      {
        if ( *((_BYTE *)v13 + 89) )
        {
          v28 = CIconicBitmapRegistry::RequestBitmap(v13, (HWND *)0xFFFFFFFFFFFFFFFFLL, 0);
          v19 = v28;
          if ( v28 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, &dword_18010D680, 1LL, v28, 0x2FBu, 0LL);
          }
        }
        v29 = a6;
        v30 = *((_BYTE *)v13 + 88);
        v31 = a9;
        *(_WORD *)((char *)v13 + 89) = 0;
        v14 = v37;
        *((_BYTE *)v13 + 88) = 1;
        *((struct tagPOINT *)v13 + 13) = *v29;
        CWindowIconic::SetBitmap(*((CWindowIconic **)v13 + 12), v14, v31 & 1, 1);
        if ( !v30 )
        {
          CWindowIconic::OnRepresentationTypeUpdated(*((CWindowIconic **)v13 + 12), v32, v34, v35);
        }
        if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
        {
          McTemplateU0qp_EtwEventWriteTransfer(v33, &UdwmManageIconicThumbnail_Info, 0LL, *((_QWORD *)a2 + 5));
        }
      }
LABEL_46:
      if ( v14 )
      {
        CBaseObject::Release(v14);
      }
      return v19;
    }
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
    {
      McTemplateU0qp_EtwEventWriteTransfer(v18, &UdwmManageIconicThumbnail_Info, 1LL, *((_QWORD *)a2 + 5));
    }
  }
  return v19;
}
