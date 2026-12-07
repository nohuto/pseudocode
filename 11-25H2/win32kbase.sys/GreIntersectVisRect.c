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

__int64 __fastcall GreIntersectVisRect(__int64 a1, LONG a2, __int64 a3, __int64 a4, LONG a5)
{
  unsigned int v5; // esi
  LONG v6; // r15d
  LONG v7; // edi
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned int sizeScan; // eax
  __int64 v15; // r8
  __int64 v16; // r9
  const struct REGION_CORE *v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  ULONG_PTR v22; // [rsp+20h] [rbp-E0h] BYREF
  REGION *v23; // [rsp+28h] [rbp-D8h] BYREF
  ULONG_PTR v24; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v25; // [rsp+38h] [rbp-C8h] BYREF
  char v26; // [rsp+40h] [rbp-C0h]
  DC *v27[10]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v28[144]; // [rsp+A0h] [rbp-60h] BYREF
  struct _RECTL v29; // [rsp+130h] [rbp+30h] BYREF

  v5 = 0;
  v6 = a4;
  v7 = a3;
  if ( a2 >= (int)a4
    || (int)a3 >= a5
    || a2 < -134217728
    || (int)a4 > 0x7FFFFFF
    || (int)a3 < -134217728
    || a5 > 0x7FFFFFF )
  {
    return 0LL;
  }
  DCOBJA::DCOBJA((DCOBJA *)v27, a1, a3, a4);
  if ( v27[0] )
  {
    v22 = *((_QWORD *)v27[0] + 6);
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v28, (struct PDEVOBJ *)&v22, v9, v10);
    DC::AcquireDcVisRgnExclusive(v27[0], (__int64)&v25);
    if ( (v28[24] & 1) != 0 )
    {
      v23 = (REGION *)*((_QWORD *)v27[0] + 142);
      v29.left = a2;
      v29.top = v7;
      v29.right = v6;
      v29.bottom = a5;
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v22, v11, v12, v13);
      sizeScan = REGION_CORE::get_sizeScan((REGION *)((char *)v23 + 24));
      RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v24, sizeScan, v15, v16);
      if ( v22 && v24 )
      {
        RGNOBJ::vSet((RGNOBJ *)&v22, &v29);
        RGNOBJ::vCopy((RGNOBJ *)&v24, (struct RGNOBJ *)&v23, v17);
        if ( (unsigned int)RGNOBJ::iCombine((RGNOBJ *)&v23, (struct RGNOBJ *)&v22, (struct RGNOBJ *)&v24, 1LL) )
        {
          *((_QWORD *)v27[0] + 142) = v23;
          REGION::vStamp(v23, v18, v19, v20);
          DC::vReleaseRao(v27[0]);
          v5 = 1;
        }
      }
      else
      {
        EngSetLastError(8u);
      }
      RGNMEMOBJTMP::~RGNMEMOBJTMP(&v24);
      RGNMEMOBJTMP::~RGNMEMOBJTMP(&v22);
    }
    if ( v26 )
    {
      CPushLock::ReleaseLock((PULONG_PTR)(v25 + 1112));
    }
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v28, v11, v12, v13);
  }
  DCOBJA::~DCOBJA(v27);
  return v5;
}
