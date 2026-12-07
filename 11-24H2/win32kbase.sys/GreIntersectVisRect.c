/*
 * XREFs of GreIntersectVisRect
 * Callers:
 *     ?bDynamicIntersectVisRect@@YAHPEAVSURFACE@@UtagSIZE@@@Z
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1DCOBJA@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?AcquireDcVisRgnExclusive@DC@@QEAA@XZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?vCopy@RGNOBJ@@QEAAXAEAV1@@Z
 *     ?vReleaseRao@DC@@QEAAXXZ
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vStamp@REGION@@AEAAXXZ
 *     __security_check_cookie
 *     EngSetLastError
 */

__int64 __fastcall GreIntersectVisRect(__int64 a1, LONG a2, LONG a3, LONG a4, LONG a5)
{
  unsigned int v5; // esi
  unsigned int sizeScan; // eax
  const struct REGION_CORE *v10; // r8
  ULONG_PTR v12; // [rsp+20h] [rbp-E0h] BYREF
  REGION *v13; // [rsp+28h] [rbp-D8h] BYREF
  ULONG_PTR v14; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C8h] BYREF
  char v16; // [rsp+40h] [rbp-C0h]
  DC *v17[10]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v18[144]; // [rsp+A0h] [rbp-60h] BYREF
  struct _RECTL v19; // [rsp+130h] [rbp+30h] BYREF

  v5 = 0;
  if ( a2 >= a4 || a3 >= a5 || a2 < -134217728 || a4 > 0x7FFFFFF || a3 < -134217728 || a5 > 0x7FFFFFF )
  {
    return 0LL;
  }
  DCOBJA::DCOBJA((DCOBJA *)v17, a1);
  if ( v17[0] )
  {
    v12 = *((_QWORD *)v17[0] + 6);
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v18, (struct PDEVOBJ *)&v12);
    DC::AcquireDcVisRgnExclusive(v17[0], (__int64)&v15);
    if ( (v18[24] & 1) != 0 )
    {
      v13 = (REGION *)*((_QWORD *)v17[0] + 142);
      v19.left = a2;
      v19.top = a3;
      v19.right = a4;
      v19.bottom = a5;
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v12);
      sizeScan = REGION_CORE::get_sizeScan((REGION *)((char *)v13 + 24));
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v14, sizeScan);
      if ( v12 && v14 )
      {
        RGNOBJ::vSet((RGNOBJ *)&v12, &v19);
        RGNOBJ::vCopy((RGNOBJ *)&v14, (struct RGNOBJ *)&v13, v10);
        if ( (unsigned int)RGNOBJ::iCombine((RGNOBJ *)&v13, (struct RGNOBJ *)&v12, (struct RGNOBJ *)&v14, 1) )
        {
          *((_QWORD *)v17[0] + 142) = v13;
          REGION::vStamp(v13);
          DC::vReleaseRao(v17[0]);
          v5 = 1;
        }
      }
      else
      {
        EngSetLastError(8u);
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP(&v14);
      RGNMEMOBJTMP::~RGNMEMOBJTMP(&v12);
    }
    if ( v16 )
    {
      CPushLock::ReleaseLock((PULONG_PTR)(v15 + 1112));
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v18);
  }
  DCOBJA::~DCOBJA(v17);
  return v5;
}
