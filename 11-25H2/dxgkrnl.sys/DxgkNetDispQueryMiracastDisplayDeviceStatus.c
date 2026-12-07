/*
 * XREFs of DxgkNetDispQueryMiracastDisplayDeviceStatus
 * Callers:
 *     <none>
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkNetDispAccessCheck@@YAJPEAVDXGPROCESS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z
 *     DxgkLogInternalTriageEvent
 *     DxgkMiracastQueryMiracastStatus
 *     memmove
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall DxgkNetDispQueryMiracastDisplayDeviceStatus(unsigned __int16 *a1, volatile void *a2)
{
  struct DXGPROCESS *Current; // rax
  NTSTATUS v5; // eax
  unsigned __int64 v6; // rbx
  SIZE_T v7; // rax
  WCHAR *v8; // rax
  const WCHAR *v9; // r14
  size_t v10; // rbx
  int Source; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int64 v13; // [rsp+58h] [rbp-30h] BYREF
  void *v14; // [rsp+60h] [rbp-28h]
  unsigned int v15; // [rsp+A0h] [rbp+18h] BYREF
  int v16; // [rsp+A8h] [rbp+20h]

  v13 = 0LL;
  v14 = 0LL;
  Source = 0;
  v15 = 0;
  Current = DXGPROCESS::GetCurrent();
  v16 = DxgkNetDispAccessCheck(Current);
  if ( v16 >= 0 )
  {
    v13 = 520LL;
    if ( ((unsigned __int8)a1 & 1) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v5 = RtlStringCchLengthW(a1, 0x208uLL, &v13);
    v16 = v5;
    if ( v5 >= 0 )
    {
      v6 = v13;
      v7 = 2 * (v13 + 1);
      if ( !is_mul_ok(v13 + 1, 2uLL) )
      {
        v7 = -1LL;
      }
      v8 = (WCHAR *)operator new[](v7, 0x4B677844u, POOL_FLAG_PAGED);
      v9 = v8;
      v14 = v8;
      if ( v8 )
      {
        v10 = v6;
        memmove(v8, a1, v10 * 2);
        v9[v10] = 0;
        v16 = DxgkMiracastQueryMiracastStatus(v9, &Source, &v15);
        if ( v16 >= 0 )
        {
          if ( (unsigned __int64)a2 >= MmUserProbeAddress )
          {
            a2 = (volatile void *)MmUserProbeAddress;
          }
          RtlCopyVolatileMemory(a2, &Source, 4uLL);
        }
      }
      else
      {
        v15 = -2147483638;
        WdLogSingleEntry1(6LL, -2147483638LL);
        WdLogGlobalForLineNumber = 9850;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Failed to allocate buffer for LocalDeviceName, returning 0x%I64x",
          -2147483638LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    else
    {
      v15 = -2147483640;
      WdLogSingleEntry1(3LL, v5);
      WdLogGlobalForLineNumber = 9839;
    }
  }
  else
  {
    v15 = -2147483643;
    WdLogSingleEntry1(3LL, -2147483643LL);
    WdLogGlobalForLineNumber = 9815;
  }
  if ( v14 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v14);
  }
  return v15;
}
