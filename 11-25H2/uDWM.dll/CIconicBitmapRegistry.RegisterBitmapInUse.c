/*
 * XREFs of ?RegisterBitmapInUse@CIconicBitmapRegistry@@AEAAXPEAVCWindowData@@_N@Z
 * Callers:
 *     ?_RegisterIconicRepresentation@CIconicBitmapRegistry@@AEAAJPEAVCWindowData@@PEAUHWND__@@_N2222PEAW4IconicRepresentationType@@@Z
 *     ?IconicRepresentationDestroyed@CIconicBitmapRegistry@@QEAAXPEAVCWindowData@@@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?Find@?$DynArray@PEAVCWindowData@@$0A@@@QEAAHAEBQEAVCWindowData@@@Z
 *     ?IsWindowTab@@YA_NPEAVCWindowData@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Remove@?$DynArray@PEBVCStoryboard@@$0A@@@QEAAHAEBQEBVCStoryboard@@@Z
 */

void __fastcall CIconicBitmapRegistry::RegisterBitmapInUse(CIconicBitmapRegistry *this, struct CWindowData *a2)
{
  char v4; // r8
  __int64 *v5; // rcx
  __int64 v6; // r11
  unsigned int v7; // eax
  unsigned int v8; // edx
  signed __int32 v9; // eax
  struct CWindowData *v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = a2;
  if ( !IsWindowTab(a2) )
  {
    v5 = (__int64 *)((char *)this + 16);
    if ( v4 )
    {
      ++*((_DWORD *)this + 20);
      DynArray<CStoryboard const *,0>::Remove(v5, (__int64 *)&v10);
    }
    else if ( !(unsigned int)DynArray<CWindowData *,0>::Find((__int64)v5, &v10) )
    {
      --*((_DWORD *)this + 20);
      v7 = *(_DWORD *)(v6 + 24);
      v8 = v7 + 1;
      if ( v7 + 1 < v7 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x80070216, 0xB3u, 0LL);
      }
      else if ( v8 > *(_DWORD *)(v6 + 20) )
      {
        v9 = DynArrayImpl<0>::AddMultipleAndSet(v6, 8u, 1, &v10);
        if ( v9 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0xBEu, 0LL);
        }
      }
      else
      {
        *(_QWORD *)(*(_QWORD *)v6 + 8LL * v7) = a2;
        *(_DWORD *)(v6 + 24) = v8;
      }
    }
  }
}
