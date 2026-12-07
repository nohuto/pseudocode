/*
 * XREFs of NtUserBitBltSysBmp
 * Callers:
 *     <none>
 * Callees:
 *     GetOemBitmapInfoForCurrentThread
 *     GetOemBitmapInfoForDpi
 *     GreBitBltInternal
 *     GreGetDCDpiScaleValue
 *     NtGdiStretchBlt
 *     PrepareHDCBITSBitmap
 *     UserSetLastError
 */

__int64 __fastcall NtUserBitBltSysBmp(__int64 a1, LONG a2, unsigned int a3, unsigned int a4, unsigned int a5)
{
  int v9; // ebx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r14
  __int16 *OemBitmapInfoForCurrentThread; // rsi
  int DCDpiScaleValue; // eax
  __int16 *OemBitmapInfoForDpi; // rax
  int v16; // eax

  v9 = 0;
  EnterCrit(0LL, 0LL);
  if ( a4 < 0x5D )
  {
    v12 = PrepareHDCBITSBitmap(a1);
    if ( v12 )
    {
      OemBitmapInfoForCurrentThread = (__int16 *)GetOemBitmapInfoForCurrentThread(a4);
      if ( (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 0
        || (DCDpiScaleValue = GreGetDCDpiScaleValue(a1), DCDpiScaleValue <= 1)
        || (OemBitmapInfoForDpi = (__int16 *)GetOemBitmapInfoForDpi(a4, 96 * (unsigned __int16)DCDpiScaleValue)) == 0LL )
      {
        v16 = GreBitBltInternal(
                a1,
                a2,
                a3,
                OemBitmapInfoForCurrentThread[2],
                OemBitmapInfoForCurrentThread[3],
                v12,
                *OemBitmapInfoForCurrentThread,
                OemBitmapInfoForCurrentThread[1],
                a5,
                0,
                0);
      }
      else
      {
        v16 = NtGdiStretchBlt(
                a1,
                a2,
                a3,
                OemBitmapInfoForCurrentThread[2],
                OemBitmapInfoForCurrentThread[3],
                v12,
                *OemBitmapInfoForDpi,
                OemBitmapInfoForDpi[1],
                OemBitmapInfoForDpi[2],
                OemBitmapInfoForDpi[3],
                a5,
                0);
      }
      v9 = v16;
    }
  }
  else
  {
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v9;
}
