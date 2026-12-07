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
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // [rsp+20h] [rbp-28h]
  __int64 v15; // [rsp+20h] [rbp-28h]
  HANDLE ThreadHandle; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  v2 = a1;
  if ( byte_140E0F540 )
  {
    InbvAcquireLock(a1);
    RotBarSelection = 0;
    InbvReleaseLock(v3);
  }
  ShowProgressBar = 0;
  if ( v2 )
  {
    InbvSetTextColor(15LL);
    LODWORD(v14) = 0;
    InbvSolidColorFill(0LL, 0LL, 0x27Fu, 479LL, v14);
    LODWORD(v15) = 0;
    InbvSolidColorFill(0LL, 421LL, 0x27Fu, 479LL, v15);
    ResourceAddress = InbvGetResourceAddress(6LL);
    v1 = 0;
    v5 = InbvGetResourceAddress(7LL);
    result = InbvSetScrollRegion(32LL, 80LL, 631LL, 400LL);
    if ( v5 )
    {
      result = InbvBitBlt(v5, v7, 419LL);
    }
    if ( ResourceAddress )
    {
      result = InbvBitBlt(ResourceAddress, v7, 0LL);
    }
    goto LABEL_17;
  }
  if ( !InbvIsBootDriverInstalled(a1) )
  {
    return InbvReleaseResources(v9);
  }
  qword_140E66018 = (__int64)DisplayFilter;
  v10 = InbvGetResourceAddress(1LL);
  v12 = InbvGetResourceAddress(4LL);
  if ( v10 )
  {
    v1 = 1;
    InbvBitBlt(v10, v11, 0LL);
  }
  if ( v12 )
  {
    InbvBitBlt(v12, v11, 0LL);
  }
  if ( !byte_140E0F540 )
  {
    ThreadHandle = 0LL;
    result = PsCreateSystemThread(&ThreadHandle, 0, 0LL, 0LL, 0LL, InbvRotateGuiBootDisplay, 0LL);
    if ( result >= 0 )
    {
      result = ZwClose(ThreadHandle);
      byte_140E0F540 = 1;
    }
LABEL_17:
    if ( !byte_140E0F540 )
    {
      return result;
    }
  }
  InbvAcquireLock(v8);
  RotBarSelection = v1;
  if ( v1 == 1 )
  {
    RotBarInit();
  }
  return InbvReleaseLock(v13);
}
