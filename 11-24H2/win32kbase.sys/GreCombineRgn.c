/*
 * XREFs of GreCombineRgn
 * Callers:
 *     ?SetMonitorRegion@@YAXPEAUtagMONITOR@@PEAUHRGN__@@1@Z
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     _GetDCEx
 *     GetMonitorDC
 *     NtGdiCombineRgn
 *     UserSetDCVisRgn
 *     UserValidateCopyRgn
 * Callees:
 *     ??$GrepCombineUniqueRgns@$00VRGNOBJAPI@@@@YAJAEAVRGNOBJAPI@@00H@Z
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNOBJAPI@@QEAA@XZ
 *     ?bSwap@RGNOBJAPI@@QEAAHPEAVRGNOBJ@@@Z
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     ?RegionCore_bCopy@Win32kRS@@YA_NPEAVREGION_CORE@@PEBV2@@Z
 *     ?RegionCore_vCopy@Win32kRS@@YAXPEAVREGION_CORE@@PEBV2@@Z
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 *     ?vCopy@RGNOBJ@@QEAAXAEAV1@@Z
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 *     ?vSet@RGNOBJ@@QEAAXXZ
 *     EngSetLastError
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreCombineRgn(HRGN a1, HRGN a2, HRGN a3, int a4)
{
  OBJECT *v8; // rax
  unsigned int v9; // ebx
  const struct REGION_CORE *v10; // r8
  int v11; // ebx
  char *v12; // rcx
  OBJECT **v13; // rcx
  REGION_CORE *v15; // rdi
  REGION_CORE *v16; // rbx
  unsigned int sizeScan; // esi
  unsigned int v18; // r15d
  const struct REGION_CORE *v19; // r8
  Win32kRS *v20; // [rsp+28h] [rbp-79h] BYREF
  OBJECT *v21; // [rsp+30h] [rbp-71h] BYREF
  _QWORD v22[5]; // [rsp+38h] [rbp-69h] BYREF
  int v23; // [rsp+60h] [rbp-41h]
  OBJECT *v24; // [rsp+68h] [rbp-39h] BYREF
  _QWORD v25[5]; // [rsp+70h] [rbp-31h] BYREF
  int v26; // [rsp+98h] [rbp-9h]
  Win32kRS *v27; // [rsp+A0h] [rbp-1h] BYREF
  OBJECT *v28; // [rsp+A8h] [rbp+7h] BYREF
  char v29; // [rsp+B0h] [rbp+Fh] BYREF
  int v30; // [rsp+D8h] [rbp+37h]

  if ( (unsigned int)(a4 - 1) <= 4 )
  {
    if ( a4 != 5 )
    {
      if ( a1 != a2 && a1 != a3 )
      {
        RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v28, (__int64)a2, 1, 0);
        RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v21, (__int64)a3, 1, 0);
        RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v24, (__int64)a1, 0, 1);
        v9 = GrepCombineUniqueRgns<1,RGNOBJAPI>((RGNOBJAPI *)&v24, (struct RGNOBJ *)&v28, (struct RGNOBJ *)&v21, a4);
        if ( !v26 )
        {
          RGNOBJ::UpdateUserRgn((RGNOBJ *)&v24);
        }
        if ( v24 )
        {
          OBJECT::InterlockedDecrementExclusiveLockCount(v24);
        }
        PopThreadGuardedObject(v25);
        if ( !v23 )
        {
          RGNOBJ::UpdateUserRgn((RGNOBJ *)&v21);
        }
        if ( v21 )
        {
          OBJECT::InterlockedDecrementExclusiveLockCount(v21);
        }
        PopThreadGuardedObject(v22);
        if ( !v30 )
        {
          RGNOBJ::UpdateUserRgn((RGNOBJ *)&v28);
        }
        if ( v28 )
        {
          OBJECT::InterlockedDecrementExclusiveLockCount(v28);
        }
        v12 = &v29;
LABEL_25:
        PopThreadGuardedObject(v12);
        return v9;
      }
      if ( a2 == a3 )
      {
        RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v28, (__int64)a1, 0, 1);
        if ( v28 )
        {
          if ( (unsigned int)(a4 - 3) <= 1 )
          {
            RGNOBJ::vSet((RGNOBJ *)&v28);
          }
          v9 = RGNOBJ::iComplexity((RGNOBJ *)&v28);
        }
        else
        {
          EngSetLastError(6u);
          v9 = 0;
        }
        RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)&v28);
        return v9;
      }
      v20 = 0LL;
      RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v20, 0x70u);
      RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v20);
      RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v24, (__int64)a2, 0, a1 == a2);
      RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v21, (__int64)a3, 0, a1 == a3);
      if ( v20 )
      {
        v8 = v24;
        if ( !v24 )
        {
LABEL_9:
          EngSetLastError(6u);
LABEL_10:
          v9 = 0;
LABEL_31:
          if ( !v23 )
          {
            RGNOBJ::UpdateUserRgn((RGNOBJ *)&v21);
          }
          if ( v21 )
          {
            OBJECT::InterlockedDecrementExclusiveLockCount(v21);
          }
          PopThreadGuardedObject(v22);
          if ( !v26 )
          {
            RGNOBJ::UpdateUserRgn((RGNOBJ *)&v24);
          }
          if ( v24 )
          {
            OBJECT::InterlockedDecrementExclusiveLockCount(v24);
          }
          PopThreadGuardedObject(v25);
          if ( v20 )
          {
            PopThreadGuardedObject((_QWORD *)v20 + 10);
          }
          RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v20);
          return v9;
        }
        if ( !v21 )
        {
LABEL_7:
          if ( v8 && v21 )
          {
            goto LABEL_10;
          }
          goto LABEL_9;
        }
        if ( (unsigned int)RGNOBJ::iCombine((RGNOBJ *)&v20, (struct RGNOBJ *)&v24, (struct RGNOBJ *)&v21, a4) )
        {
          if ( a1 == a2 )
          {
            if ( !(unsigned int)RGNOBJAPI::bSwap((RGNOBJAPI *)&v24, (struct RGNOBJ *)&v20) )
            {
              goto LABEL_10;
            }
            v13 = &v24;
          }
          else
          {
            if ( !(unsigned int)RGNOBJAPI::bSwap((RGNOBJAPI *)&v21, (struct RGNOBJ *)&v20) )
            {
              goto LABEL_10;
            }
            v13 = &v21;
          }
          v9 = RGNOBJ::iComplexity((RGNOBJ *)v13);
          goto LABEL_31;
        }
      }
      v8 = v24;
      goto LABEL_7;
    }
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v21, (__int64)a1, 0, 1);
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v24, (__int64)a2, 1, 0);
    if ( v24 && v21 )
    {
      if ( qword_1402ADA58 )
      {
        v11 = Win32kRS::RegionCore_bCopy(
                (OBJECT *)((char *)v21 + 24),
                (struct REGION_CORE *)(((unsigned __int64)v24 + 24) & -(__int64)(v24 != 0LL)),
                v10);
      }
      else
      {
        v15 = (REGION_CORE *)(((unsigned __int64)v21 + 24) & -(__int64)(v21 != 0LL));
        v16 = (REGION_CORE *)(((unsigned __int64)v24 + 24) & -(__int64)(v24 != 0LL));
        sizeScan = REGION_CORE::get_sizeScan(v16);
        v18 = 112;
        if ( ((unsigned int)REGION_CORE::get_sizeScanAlloc(v15) >= sizeScan
           || (unsigned int)REGION_CORE::get_sizeScanAlloc(v16) <= 0x70)
          && ((unsigned int)REGION_CORE::get_sizeScanAlloc(v15) <= 0x70
           || (unsigned int)REGION_CORE::get_sizeScanAlloc(v16) > 0x70) )
        {
          if ( qword_1402ADA58 )
          {
            Win32kRS::RegionCore_vCopy(
              (Win32kRS *)(((unsigned __int64)v21 + 24) & -(__int64)(v21 != 0LL)),
              (struct REGION_CORE *)(((unsigned __int64)v24 + 24) & -(__int64)(v24 != 0LL)),
              (const struct REGION_CORE *)-(__int64)v21);
          }
          else
          {
            v27 = (Win32kRS *)(((unsigned __int64)v21 + 24) & -(__int64)(v21 != 0LL));
            v20 = (Win32kRS *)(((unsigned __int64)v24 + 24) & -(__int64)(v24 != 0LL));
            RGNCOREOBJ::vCopy(&v27, &v20);
          }
          goto LABEL_15;
        }
        if ( (unsigned int)REGION_CORE::get_sizeScan(v16) > 0x70 )
        {
          v18 = REGION_CORE::get_sizeScan(v16);
        }
        RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v20, v18);
        if ( !v20 )
        {
          RGNMEMOBJTMP::~RGNMEMOBJTMP((ULONG_PTR *)&v20);
          goto LABEL_13;
        }
        RGNOBJ::vCopy((RGNOBJ *)&v20, (struct RGNOBJ *)&v24, v19);
        v11 = RGNOBJAPI::bSwap((RGNOBJAPI *)&v21, (struct RGNOBJ *)&v20);
        RGNMEMOBJTMP::~RGNMEMOBJTMP((ULONG_PTR *)&v20);
      }
      if ( v11 )
      {
LABEL_15:
        v9 = RGNOBJ::iComplexity((RGNOBJ *)&v21);
        goto LABEL_16;
      }
    }
    else
    {
      EngSetLastError(6u);
    }
LABEL_13:
    v9 = 0;
LABEL_16:
    if ( !v26 )
    {
      RGNOBJ::UpdateUserRgn((RGNOBJ *)&v24);
    }
    if ( v24 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v24);
    }
    PopThreadGuardedObject(v25);
    if ( !v23 )
    {
      RGNOBJ::UpdateUserRgn((RGNOBJ *)&v21);
    }
    if ( v21 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v21);
    }
    v12 = (char *)v22;
    goto LABEL_25;
  }
  EngSetLastError(0x57u);
  return 0LL;
}
