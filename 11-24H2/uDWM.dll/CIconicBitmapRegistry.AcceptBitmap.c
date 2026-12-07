/*
 * XREFs of ?AcceptBitmap@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@PEAVCBitmapSource@@@Z
 * Callers:
 *     ?BitmapReceived@CIconicBitmapRegistry@@QEAAJPEAVCWindowData@@KIIPEAX_KK@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?ClearBitmap@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@@Z
 *     ?Find@?$DynArray@PEAVCWindowData@@$0A@@@QEAAHAEBQEAVCWindowData@@@Z
 *     ?IsWindowTab@@YA_NPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnRepresentationTypeUpdated@CWindowIconic@@QEAAJXZ
 *     ?RequestBitmap@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@_N@Z
 *     ?SetBitmap@CWindowIconic@@QEAAJPEAVCBitmapSource@@_N1@Z
 *     ?SetIconicBitmap@CWindowData@@QEAAXPEAVCBitmapSource@@@Z
 *     McTemplateU0qp_EtwEventWriteTransfer
 */

void __fastcall CIconicBitmapRegistry::AcceptBitmap(
        CIconicBitmapRegistry *this,
        struct CWindowData *a2,
        struct CBitmapSource *a3)
{
  __int64 v3; // rsi
  __int64 v6; // rcx
  CWindowIconic *v7; // rcx
  struct CWindowData ***v8; // rbx
  unsigned int v9; // eax
  unsigned int v10; // r8d
  signed __int32 v11; // eax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  struct CWindowData *v15; // [rsp+48h] [rbp+10h] BYREF

  v15 = a2;
  v3 = *((_QWORD *)a2 + 54);
  *((_BYTE *)a2 + 738) &= ~0x10u;
  CIconicBitmapRegistry::RequestBitmap(this, (HWND *)v15, 0);
  if ( !IsWindowTab(v15) )
  {
    v8 = (struct CWindowData ***)((char *)this + 16);
    if ( (unsigned int)(*((_DWORD *)this + 10) + *((_DWORD *)this + 20) + *((_DWORD *)this + 21)) > *((_DWORD *)this + 2) )
    {
      CIconicBitmapRegistry::ClearBitmap(this, **v8);
    }
    if ( !v3 && !(unsigned int)DynArray<CWindowData *,0>::Find((__int64)this + 16, &v15) )
    {
      v9 = *((_DWORD *)this + 10);
      v10 = v9 + 1;
      if ( v9 + 1 < v9 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB3u, 0LL);
      }
      else if ( v10 > *((_DWORD *)this + 9) )
      {
        v11 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 16, 8u, 1, &v15);
        if ( v11 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0xBEu, 0LL);
        }
      }
      else
      {
        (*v8)[v9] = v15;
        *((_DWORD *)this + 10) = v10;
      }
    }
  }
  CWindowData::SetIconicBitmap(v15, a3);
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McTemplateU0qp_EtwEventWriteTransfer(v6, &UdwmManageIconicThumbnail_Info, 0LL, *((_QWORD *)v15 + 5));
  }
  v7 = (CWindowIconic *)*((_QWORD *)v15 + 61);
  if ( v7 )
  {
    CWindowIconic::SetBitmap(v7, *((struct CBitmapSource **)v15 + 54), (*((_BYTE *)v15 + 738) & 4) != 0, 1);
    if ( !v3 )
    {
      CWindowIconic::OnRepresentationTypeUpdated(*((CWindowIconic **)v15 + 61), v12, v13, v14);
    }
  }
}
