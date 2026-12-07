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

__int64 __fastcall GreCombineRgn(HRGN a1, HRGN a2, HRGN a3, __int64 a4)
{
  unsigned int v4; // r13d
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  OBJECT *v11; // rax
  unsigned int v12; // ebx
  const struct REGION_CORE *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // ebx
  __int64 v18; // rdx
  __int64 v19; // r8
  __int64 v20; // r9
  char *v21; // rcx
  OBJECT **v22; // rcx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  REGION_CORE *v27; // rdi
  REGION_CORE *v28; // rbx
  unsigned int sizeScan; // esi
  unsigned int v30; // r15d
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rdx
  __int64 v35; // r8
  __int64 v36; // r9
  __int64 v37; // rdx
  __int64 v38; // r8
  __int64 v39; // r9
  __int64 v40; // r8
  __int64 v41; // r9
  const struct REGION_CORE *v42; // r8
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // rdx
  __int64 v46; // r8
  __int64 v47; // r9
  Win32kRS *v48; // [rsp+28h] [rbp-79h] BYREF
  OBJECT *v49; // [rsp+30h] [rbp-71h] BYREF
  _QWORD v50[5]; // [rsp+38h] [rbp-69h] BYREF
  int v51; // [rsp+60h] [rbp-41h]
  OBJECT *v52; // [rsp+68h] [rbp-39h] BYREF
  _QWORD v53[5]; // [rsp+70h] [rbp-31h] BYREF
  int v54; // [rsp+98h] [rbp-9h]
  Win32kRS *v55; // [rsp+A0h] [rbp-1h] BYREF
  OBJECT *v56; // [rsp+A8h] [rbp+7h] BYREF
  char v57; // [rsp+B0h] [rbp+Fh] BYREF
  int v58; // [rsp+D8h] [rbp+37h]

  v4 = a4;
  if ( (unsigned int)(a4 - 1) <= 4 )
  {
    if ( (_DWORD)a4 != 5 )
    {
      if ( a1 != a2 && a1 != a3 )
      {
        RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v56, (__int64)a2, 1, 0);
        RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v49, (__int64)a3, 1, 0);
        RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v52, (__int64)a1, 0, 1);
        v12 = GrepCombineUniqueRgns<1,RGNOBJAPI>((RGNOBJAPI *)&v52, (struct RGNOBJ *)&v56, (struct RGNOBJ *)&v49, v4);
        if ( !v54 )
        {
          RGNOBJ::UpdateUserRgn((RGNOBJ *)&v52, v31, v32, v33);
        }
        if ( v52 )
        {
          OBJECT::InterlockedDecrementExclusiveLockCount(v52, v31, v32, v33);
        }
        PopThreadGuardedObject(v53);
        if ( !v51 )
        {
          RGNOBJ::UpdateUserRgn((RGNOBJ *)&v49, v34, v35, v36);
        }
        if ( v49 )
        {
          OBJECT::InterlockedDecrementExclusiveLockCount(v49, v34, v35, v36);
        }
        PopThreadGuardedObject(v50);
        if ( !v58 )
        {
          RGNOBJ::UpdateUserRgn((RGNOBJ *)&v56, v37, v38, v39);
        }
        if ( v56 )
        {
          OBJECT::InterlockedDecrementExclusiveLockCount(v56, v37, v38, v39);
        }
        v21 = &v57;
LABEL_25:
        PopThreadGuardedObject(v21);
        return v12;
      }
      if ( a2 == a3 )
      {
        RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v56, (__int64)a1, 0, 1);
        if ( v56 )
        {
          if ( v4 - 3 <= 1 )
          {
            RGNOBJ::vSet((RGNOBJ *)&v56);
          }
          v12 = RGNOBJ::iComplexity((RGNOBJ *)&v56);
        }
        else
        {
          EngSetLastError(6u);
          v12 = 0;
        }
        RGNOBJAPI::~RGNOBJAPI((RGNOBJAPI *)&v56, v45, v46, v47);
        return v12;
      }
      v48 = 0LL;
      RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v48, 112LL, (__int64)a3, a4);
      RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v48);
      RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v52, (__int64)a2, 0, a1 == a2);
      RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v49, (__int64)a3, 0, a1 == a3);
      if ( v48 )
      {
        v11 = v52;
        if ( !v52 )
        {
LABEL_9:
          EngSetLastError(6u);
LABEL_10:
          v12 = 0;
LABEL_31:
          if ( !v51 )
          {
            RGNOBJ::UpdateUserRgn((RGNOBJ *)&v49, v8, v9, v10);
          }
          if ( v49 )
          {
            OBJECT::InterlockedDecrementExclusiveLockCount(v49, v8, v9, v10);
          }
          PopThreadGuardedObject(v50);
          if ( !v54 )
          {
            RGNOBJ::UpdateUserRgn((RGNOBJ *)&v52, v23, v24, v25);
          }
          if ( v52 )
          {
            OBJECT::InterlockedDecrementExclusiveLockCount(v52, v23, v24, v25);
          }
          PopThreadGuardedObject(v53);
          if ( v48 )
          {
            PopThreadGuardedObject((_QWORD *)v48 + 10);
          }
          RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)&v48);
          return v12;
        }
        if ( !v49 )
        {
LABEL_7:
          if ( v11 && v49 )
          {
            goto LABEL_10;
          }
          goto LABEL_9;
        }
        if ( (unsigned int)RGNOBJ::iCombine((RGNOBJ *)&v48, (struct RGNOBJ *)&v52, (struct RGNOBJ *)&v49, v4) )
        {
          if ( a1 == a2 )
          {
            if ( !(unsigned int)RGNOBJAPI::bSwap((RGNOBJAPI *)&v52, (struct RGNOBJ *)&v48, v9, v10) )
            {
              goto LABEL_10;
            }
            v22 = &v52;
          }
          else
          {
            if ( !(unsigned int)RGNOBJAPI::bSwap((RGNOBJAPI *)&v49, (struct RGNOBJ *)&v48, v9, v10) )
            {
              goto LABEL_10;
            }
            v22 = &v49;
          }
          v12 = RGNOBJ::iComplexity((RGNOBJ *)v22);
          goto LABEL_31;
        }
      }
      v11 = v52;
      goto LABEL_7;
    }
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v49, (__int64)a1, 0, 1);
    RGNOBJAPI::RGNOBJAPI((RGNOBJAPI *)&v52, (__int64)a2, 1, 0);
    if ( v52 && v49 )
    {
      if ( qword_1402AEA78 )
      {
        v17 = Win32kRS::RegionCore_bCopy(
                (OBJECT *)((char *)v49 + 24),
                (struct REGION_CORE *)(((unsigned __int64)v52 + 24) & -(__int64)(v52 != 0LL)),
                v13);
      }
      else
      {
        v27 = (REGION_CORE *)(((unsigned __int64)v49 + 24) & -(__int64)(v49 != 0LL));
        v28 = (REGION_CORE *)(((unsigned __int64)v52 + 24) & -(__int64)(v52 != 0LL));
        sizeScan = REGION_CORE::get_sizeScan(v28);
        v30 = 112;
        if ( ((unsigned int)REGION_CORE::get_sizeScanAlloc(v27) >= sizeScan
           || (unsigned int)REGION_CORE::get_sizeScanAlloc(v28) <= 0x70)
          && ((unsigned int)REGION_CORE::get_sizeScanAlloc(v27) <= 0x70
           || (unsigned int)REGION_CORE::get_sizeScanAlloc(v28) > 0x70) )
        {
          if ( qword_1402AEA78 )
          {
            Win32kRS::RegionCore_vCopy(
              (Win32kRS *)(((unsigned __int64)v49 + 24) & -(__int64)(v49 != 0LL)),
              (struct REGION_CORE *)(((unsigned __int64)v52 + 24) & -(__int64)(v52 != 0LL)),
              (const struct REGION_CORE *)-(__int64)v49);
          }
          else
          {
            v55 = (Win32kRS *)(((unsigned __int64)v49 + 24) & -(__int64)(v49 != 0LL));
            v48 = (Win32kRS *)(((unsigned __int64)v52 + 24) & -(__int64)(v52 != 0LL));
            RGNCOREOBJ::vCopy(&v55, &v48);
          }
          goto LABEL_15;
        }
        if ( (unsigned int)REGION_CORE::get_sizeScan(v28) > 0x70 )
        {
          v30 = REGION_CORE::get_sizeScan(v28);
        }
        RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v48, v30, v40, v41);
        if ( !v48 )
        {
          RGNMEMOBJTMP::~RGNMEMOBJTMP((ULONG_PTR *)&v48);
          goto LABEL_13;
        }
        RGNOBJ::vCopy((RGNOBJ *)&v48, (struct RGNOBJ *)&v52, v42);
        v17 = RGNOBJAPI::bSwap((RGNOBJAPI *)&v49, (struct RGNOBJ *)&v48, v43, v44);
        RGNMEMOBJTMP::~RGNMEMOBJTMP((ULONG_PTR *)&v48);
      }
      if ( v17 )
      {
LABEL_15:
        v12 = RGNOBJ::iComplexity((RGNOBJ *)&v49);
        goto LABEL_16;
      }
    }
    else
    {
      EngSetLastError(6u);
    }
LABEL_13:
    v12 = 0;
LABEL_16:
    if ( !v54 )
    {
      RGNOBJ::UpdateUserRgn((RGNOBJ *)&v52, v14, v15, v16);
    }
    if ( v52 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v52, v14, v15, v16);
    }
    PopThreadGuardedObject(v53);
    if ( !v51 )
    {
      RGNOBJ::UpdateUserRgn((RGNOBJ *)&v49, v18, v19, v20);
    }
    if ( v49 )
    {
      OBJECT::InterlockedDecrementExclusiveLockCount(v49, v18, v19, v20);
    }
    v21 = (char *)v50;
    goto LABEL_25;
  }
  EngSetLastError(0x57u);
  return 0LL;
}
