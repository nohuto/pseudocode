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
  __int64 v14; // rdx
  __int64 v15; // rcx
  int DCDpiScaleValue; // eax
  __int64 v17; // rdx
  __int16 *OemBitmapInfoForDpi; // rax
  int v19; // eax

  v9 = 0;
  EnterCrit(0LL, 0LL);
  if ( a4 < 0x5D )
  {
    v12 = PrepareHDCBITSBitmap(a1);
    if ( v12 )
    {
      OemBitmapInfoForCurrentThread = (__int16 *)GetOemBitmapInfoForCurrentThread(a4);
      if ( (W32GetCurrentThreadDpiAwarenessContext(v15, v14) & 0xF) != 0
        || (DCDpiScaleValue = GreGetDCDpiScaleValue(a1), v17 = (unsigned int)DCDpiScaleValue, DCDpiScaleValue <= 1)
        || (LOWORD(v17) = 96 * DCDpiScaleValue, (OemBitmapInfoForDpi = (__int16 *)GetOemBitmapInfoForDpi(a4, v17)) == 0LL) )
      {
        v19 = GreBitBltInternal(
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
        v19 = NtGdiStretchBlt(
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
      v9 = v19;
    }
  }
  else
  {
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v11, v10);
  return v9;
}
