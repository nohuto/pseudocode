/*
 * XREFs of ?MakePointerMessageWorker@@YAHPEBUtagPOINTER_INFO@@UtagPOINT@@HHHIPEAXPEA_KPEA_JPEAGPEAKPEAHPEAPEAUHWND__@@@Z
 * Callers:
 *     PrepareSentPointerMessageForClient
 * Callees:
 *     GetDPITransformationMonitor
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall MakePointerMessageWorker(
        const struct tagPOINTER_INFO *a1,
        struct tagPOINT a2,
        unsigned __int16 a3,
        int a4,
        int a5,
        unsigned int a6,
        void *a7,
        unsigned __int64 *a8,
        __int64 *a9,
        unsigned __int16 *a10,
        unsigned int *a11,
        int *a12,
        HWND *a13)
{
  int v13; // ebx
  unsigned int v17; // esi
  unsigned __int64 pointerId_low; // r14
  __int64 v19; // rdx
  __int64 v20; // rax
  HWND hwndTarget; // rdx
  __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  __int64 DPITransformationMonitor; // [rsp+20h] [rbp-10h] BYREF
  __int64 ptPixelLocation; // [rsp+60h] [rbp+30h] BYREF

  v13 = 0;
  ptPixelLocation = 0LL;
  v17 = 1;
  if ( a1 )
  {
    pointerId_low = LOWORD(a1->pointerId);
    if ( !(unsigned int)GetAdjustedPointerPixelLocation(
                          *(_QWORD *)&a1->ptPixelLocation,
                          *(_QWORD *)&a2,
                          (__int64)&ptPixelLocation) )
    {
      ptPixelLocation = (__int64)a1->ptPixelLocation;
    }
    LOBYTE(v19) = 1;
    v20 = HMValidateHandleNoSecure((__int64)a1->hwndTarget, v19);
    if ( v20 && (*(_DWORD *)(*(_QWORD *)(v20 + 40) + 288LL) & 0xF) != 2 )
    {
      DPITransformationMonitor = GetDPITransformationMonitor(ptPixelLocation, v20);
      PhysicalToLogicalDPIPoint(
        (__int64)&ptPixelLocation,
        (__int64)&ptPixelLocation,
        0LL,
        (__int64)&DPITransformationMonitor);
    }
    if ( a6 <= 0x249 )
    {
      if ( a6 != 585 )
      {
        if ( a6 == 528 )
        {
          v24 = (pointerId_low << 16) | 0x246;
          goto LABEL_34;
        }
        if ( a6 == 577 || a6 == 578 || a6 == 579 )
        {
          v23 = a3;
          goto LABEL_33;
        }
        if ( a6 != 581 && a6 - 582 > 1 )
        {
          return 0;
        }
      }
    }
    else if ( a6 != 586 )
    {
      switch ( a6 )
      {
        case 0x24Bu:
          *a8 = pointerId_low | ((unsigned __int64)a3 << 16);
          break;
        case 0x24Cu:
          *a8 = pointerId_low;
          break;
        case 0x250u:
          *a8 = pointerId_low;
LABEL_21:
          *a9 = (unsigned __int16)ptPixelLocation | (unsigned __int64)(WORD2(ptPixelLocation) << 16);
          goto LABEL_15;
        case 0x251u:
        case 0x252u:
          goto LABEL_32;
        case 0x253u:
          goto LABEL_15;
        default:
          return 0;
      }
      *a9 = (__int64)a7;
LABEL_15:
      *a10 = a1->pointerId;
      *a11 = a1->pointerType;
      if ( a4 || a5 )
      {
        v13 = 1;
      }
      hwndTarget = a1->hwndTarget;
      *a12 = v13;
      *a13 = hwndTarget;
      return v17;
    }
LABEL_32:
    v23 = a1->pointerFlags & 0xE1F7;
LABEL_33:
    v24 = pointerId_low | (v23 << 16);
LABEL_34:
    *a8 = v24;
    goto LABEL_21;
  }
  return 0LL;
}
