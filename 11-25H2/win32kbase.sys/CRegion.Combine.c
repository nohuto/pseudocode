/*
 * XREFs of ?Combine@CRegion@@UEAAJAEBUIRegion@@W4CombineMode@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0RGNCOREMEMOBJ@@QEAA@XZ
 *     ?bIsResizeRequiredBeforeCopyingRegion@RGNCOREOBJ@@QEBA_NAEBV1@PEAK@Z
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?InitializeFromRect@CRegion@@IEAAJAEBUtagRECT@@@Z
 *     ?RegionCore_bCopy@Win32kRS@@YA_NPEAVREGION_CORE@@PEBV2@@Z
 *     ?set_sizeScanAlloc@REGION_CORE@@IEAAXK@Z
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 *     ?vDeleteRGNCOREOBJ@RGNCOREOBJ@@QEAAXXZ
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     RGNCOREOBJ::bMerge__RGNCOREOBJ::bMerge_::_2_::_lambda_1___
 */

__int64 __fastcall CRegion::Combine(_QWORD *a1, __int64 a2, const struct REGION_CORE *a3)
{
  _DWORD *v3; // rsi
  int v5; // ecx
  _DWORD *v6; // rdi
  unsigned int v7; // ebx
  int v8; // r14d
  __int64 v9; // r13
  Win32kRS *v10; // rbx
  REGION_CORE *v11; // rdi
  struct REGION_CORE *v12; // rdx
  REGION_CORE *v13; // r12
  __int64 v14; // rax
  _QWORD *v15; // r14
  unsigned __int8 v16; // r13
  unsigned __int64 *v17; // rsi
  __int64 v18; // r14
  __int64 v19; // r9
  int v20; // edi
  char v21; // al
  REGION_CORE *v22; // rax
  struct REGION_CORE *v24; // rdx
  __int64 v25; // rdi
  char *pScan; // rax
  unsigned int v27; // edx
  __int64 v28; // [rsp+40h] [rbp-20h]
  int v29[2]; // [rsp+50h] [rbp-10h] BYREF
  REGION_CORE *v30; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v31; // [rsp+B0h] [rbp+50h] BYREF
  REGION_CORE *v32; // [rsp+B8h] [rbp+58h] BYREF

  v3 = (_DWORD *)a1 + 3;
  v5 = *((_DWORD *)a1 + 3);
  v6 = (_DWORD *)(a2 + 12);
  v7 = 0;
  v8 = (int)a3;
  v9 = a2;
  if ( v5 == 2 )
  {
    if ( *v6 == 2 )
    {
      goto LABEL_6;
    }
    v3 = (_DWORD *)a1 + 3;
  }
  a2 = (unsigned int)*v6;
  if ( !(_DWORD)a2 )
  {
    if ( (_DWORD)a3 != 5 )
    {
      goto LABEL_6;
    }
    goto LABEL_26;
  }
  if ( (_DWORD)a2 == 1 )
  {
    switch ( (_DWORD)a3 )
    {
      case 1:
        goto LABEL_6;
      case 2:
LABEL_36:
        (*(void (__fastcall **)(_QWORD *))(*a1 + 32LL))(a1);
        goto LABEL_6;
      case 3:
        return (unsigned int)-2147020579;
    }
    if ( (_DWORD)a3 != 4 )
    {
      if ( (_DWORD)a3 != 5 )
      {
        return (unsigned int)-1073741811;
      }
      goto LABEL_36;
    }
LABEL_26:
    (*(void (__fastcall **)(_QWORD *))(*a1 + 16LL))(a1);
    goto LABEL_6;
  }
  if ( !v5 )
  {
    goto LABEL_5;
  }
  if ( v5 != 1 )
  {
    return (unsigned int)-1073741595;
  }
  if ( (_DWORD)a3 != 1 )
  {
    if ( (_DWORD)a3 == 2 )
    {
      goto LABEL_6;
    }
    if ( (_DWORD)a3 != 3 && (_DWORD)a3 != 4 )
    {
      if ( (_DWORD)a3 != 5 )
      {
        return (unsigned int)-1073741811;
      }
      goto LABEL_44;
    }
    return (unsigned int)-2147020579;
  }
LABEL_44:
  v8 = 5;
LABEL_5:
  v7 = CRegion::InitializeFromRect((CRegion *)a1, &CRegion::sc_rcEmpty);
  if ( (v7 & 0x80000000) != 0 )
  {
    return v7;
  }
LABEL_6:
  if ( *v3 != 2 || *v6 != 2 )
  {
    return v7;
  }
  v10 = (Win32kRS *)a1[2];
  v11 = *(REGION_CORE **)(v9 + 16);
  v32 = v11;
  *(_QWORD *)v29 = v10;
  if ( !v10 || !v11 || (unsigned int)(v8 - 1) > 4 )
  {
    return (unsigned int)-1073741811;
  }
  if ( v8 == 5 )
  {
    if ( qword_1402AEA78 )
    {
      if ( Win32kRS::RegionCore_bCopy(v10, v11, a3) )
      {
LABEL_29:
        a1[2] = v10;
        return 0;
      }
      return (unsigned int)-1073741801;
    }
    v31 = 0;
    if ( RGNCOREOBJ::bIsResizeRequiredBeforeCopyingRegion((REGION_CORE **)v29, &v32, &v31) )
    {
      v25 = Win32AllocPoolZInitImpl(256LL, v31, 1852011335LL);
      if ( !v25 )
      {
        return (unsigned int)-1073741801;
      }
      pScan = (char *)REGION_CORE::get_pScan(v10, v24);
      GreDeleteFastMutex(pScan);
      v27 = v31;
      *(_QWORD *)v10 = v25;
      REGION_CORE::set_sizeScanAlloc(v10, v27);
    }
    RGNCOREOBJ::vCopy((Win32kRS **)v29, &v32);
    goto LABEL_29;
  }
  RGNCOREMEMOBJ::RGNCOREMEMOBJ((RGNCOREMEMOBJ *)&v30, a2);
  v13 = v30;
  if ( v30 )
  {
    v14 = v8;
    v15 = qword_1402AEA78;
    v16 = byte_14026ACBC[v14];
    if ( qword_1402AEA78 )
    {
      v17 = qword_1402AEA78 + 1;
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v15 + 1, 2u);
      v18 = *v15;
      LOBYTE(v19) = v16;
      v20 = (*(__int64 (__fastcall **)(REGION_CORE *, Win32kRS *, REGION_CORE *, __int64))(v18 + 184))(
              v13,
              v10,
              v11,
              v19);
      if ( !(*(unsigned int (__fastcall **)(REGION_CORE *))(v18 + 216))(v13) )
      {
        LODWORD(v28) = 0;
        DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, (__int64)v13, 0LL, 0LL, 0LL, 0LL, v28);
      }
      ExReleasePushLockSharedEx(v17, 2u);
      KeLeaveCriticalRegion();
      v21 = v20 != 0;
    }
    else
    {
      v21 = RGNCOREOBJ::bMerge__RGNCOREOBJ::bMerge_::_2_::_lambda_1___(&v30, (Win32kRS **)v29, &v32, v16, &v30);
    }
    if ( v21 )
    {
      v22 = v30;
      v30 = v10;
      v7 = 0;
      a1[2] = v22;
    }
    else
    {
      v7 = -1073741823;
    }
  }
  else
  {
    v7 = -1073741801;
  }
  RGNCOREOBJ::vDeleteRGNCOREOBJ(&v30, v12);
  return v7;
}
