/*
 * XREFs of DisplayBootBitmap
 * Callers:
 *     DisplayFilter
 *     Phase1InitializationDiscard
 * Callees:
 *     InbvAcquireLock
 *     InbvBitBlt
 *     InbvGetResourceAddress
 *     InbvIsBootDriverInstalled
 *     InbvReleaseLock
 *     InbvReleaseResources
 *     InbvSetScrollRegion
 *     InbvSetTextColor
 *     InbvSolidColorFill
 *     PsCreateSystemThread
 *     RotBarInit
 *     ZwClose
 */

int __fastcall DisplayBootBitmap(__int64 a1)
{
  int v1; // ebx
  char v2; // di
  __int64 v3; // rcx
  __int64 ResourceAddress; // rdi
  __int64 v5; // rsi
  int result; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rsi
  __int64 v10; // rdi
  __int64 v11; // rcx
  HANDLE ThreadHandle; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  v2 = a1;
  if ( byte_140E0F468 )
  {
    InbvAcquireLock(a1);
    RotBarSelection = 0;
    InbvReleaseLock(v3);
  }
  ShowProgressBar = 0;
  if ( v2 )
  {
    InbvSetTextColor(15LL);
    InbvSolidColorFill(0LL, 0LL, 639LL);
    InbvSolidColorFill(0LL, 421LL, 639LL);
    ResourceAddress = InbvGetResourceAddress(6LL);
    v1 = 0;
    v5 = InbvGetResourceAddress(7LL);
    result = InbvSetScrollRegion(32LL);
    if ( v5 )
    {
      result = InbvBitBlt(v5);
    }
    if ( ResourceAddress )
    {
      result = InbvBitBlt(ResourceAddress);
    }
    goto LABEL_17;
  }
  if ( !InbvIsBootDriverInstalled(a1) )
  {
    return InbvReleaseResources(v8);
  }
  qword_140E65F18 = (__int64)DisplayFilter;
  v9 = InbvGetResourceAddress(1LL);
  v10 = InbvGetResourceAddress(4LL);
  if ( v9 )
  {
    v1 = 1;
    InbvBitBlt(v9);
  }
  if ( v10 )
  {
    InbvBitBlt(v10);
  }
  if ( !byte_140E0F468 )
  {
    ThreadHandle = 0LL;
    result = PsCreateSystemThread(&ThreadHandle, 0, 0LL, 0LL, 0LL, InbvRotateGuiBootDisplay, 0LL);
    if ( result >= 0 )
    {
      result = ZwClose(ThreadHandle);
      byte_140E0F468 = 1;
    }
LABEL_17:
    if ( !byte_140E0F468 )
    {
      return result;
    }
  }
  InbvAcquireLock(v7);
  RotBarSelection = v1;
  if ( v1 == 1 )
  {
    RotBarInit();
  }
  return InbvReleaseLock(v11);
}
