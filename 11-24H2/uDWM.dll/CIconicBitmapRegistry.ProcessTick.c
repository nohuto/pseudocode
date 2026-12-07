/*
 * XREFs of ?ProcessTick@CIconicBitmapRegistry@@QEAAJXZ
 * Callers:
 *     ?FireTimeEvents@CDesktopManager@@AEAAJPEA_N@Z
 * Callees:
 *     ?ClearBitmap@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@@Z
 *     ?GetGlobalTime@CDesktopManager@@SANXZ
 *     ?IsWindowTab@@YA_NPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnRepresentationTypeUpdated@CWindowIconic@@QEAAJXZ
 *     ?RegisterBitmapPending@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@_N@Z
 *     ?ShiftLeft@?$DynArray@VCIconicBitmapPending@@$0A@@@QEAAJI@Z
 *     ?UpdateIconicBitmapTimerEnabled@CIconicBitmapRegistry@@AEAAXXZ
 */

__int64 __fastcall CIconicBitmapRegistry::ProcessTick(CIconicBitmapRegistry *this)
{
  unsigned int v2; // edi
  double GlobalTime; // xmm6_8
  __int64 v4; // rcx
  __int64 v5; // rax
  unsigned __int64 v6; // rdx
  CWindowIconic *v7; // rsi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  signed __int32 v11; // eax
  signed __int32 v12; // eax
  unsigned __int32 v13; // edi

  v2 = 0;
  GlobalTime = CDesktopManager::GetGlobalTime();
  if ( *(_DWORD *)(v4 + 72) )
  {
    do
    {
      v5 = *((_QWORD *)this + 6);
      if ( *(double *)(v5 + 16LL * v2) > GlobalTime )
      {
        break;
      }
      if ( !IsWindowTab(*(struct CWindowData **)(v5 + 16LL * v2 + 8)) )
      {
        if ( v6 > 0xFFFFFFFFFFFFFFFDuLL )
        {
          v7 = (CWindowIconic *)*((_QWORD *)this + 12);
          *(_WORD *)((char *)this + 89) = 256;
        }
        else
        {
          CIconicBitmapRegistry::RegisterBitmapPending(this, (struct CWindowData *)v6, 0);
          *(_BYTE *)(v6 + 738) |= 0x10u;
          v7 = *(CWindowIconic **)(v6 + 488);
        }
        CIconicBitmapRegistry::ClearBitmap(this, (struct CWindowData *)v6);
        if ( v7 )
        {
          v11 = CWindowIconic::OnRepresentationTypeUpdated(v7, v8, v9, v10);
          if ( v11 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x3CFu, 0LL);
          }
        }
      }
      ++v2;
    }
    while ( v2 < *((_DWORD *)this + 18) );
  }
  v12 = DynArray<CIconicBitmapPending,0>::ShiftLeft((__int64)this + 48, v2);
  v13 = v12;
  if ( v12 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x3D5u, 0LL);
  }
  else
  {
    CIconicBitmapRegistry::UpdateIconicBitmapTimerEnabled(this);
  }
  return v13;
}
