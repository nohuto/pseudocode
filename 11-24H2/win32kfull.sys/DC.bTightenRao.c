/*
 * XREFs of ?bTightenRao@DC@@QEAAHXZ
 * Callers:
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0K@Z
 *     ?GreExtSelectClipRgnLocked@@YAHAEAVXDCOBJ@@PEAU_RECTL@@H@Z
 *     ?GrepExtTextOutWLocked@@YA?AV?$ReturnValueTracer@H@@AEAVXDCOBJ@@HHIPEBUtagRECT@@PEBGHPEBHKPEAXKAEBUTag@RFONTOBJ@@@Z
 *     ?GrepInvertRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@@Z
 *     GreFillRgn
 *     GreFrameRgn
 *     NtGdiOffsetClipRgn
 * Callees:
 *     ??$IsBaseRustExportsEnabled@$00@@YA_NXZ
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?RegionCore_bContain_region@Win32kRS@@YAHPEBVREGION_CORE@@0@Z
 *     ?RegionCore_is_rect@Win32kRS@@YAHPEBVREGION_CORE@@@Z
 *     __security_check_cookie
 */

_BOOL8 __fastcall DC::bTightenRao(DC *this)
{
  BOOL v1; // r14d
  char *v3; // r15
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  _BOOL8 v10; // rcx
  _BOOL8 v11; // rax
  int v12; // ebx
  int v13; // eax
  Win32kRS *v14; // rbx
  const struct REGION_CORE *v15; // rdx
  bool v16; // al
  Win32kRS *v17; // rbx
  const struct REGION_CORE *v18; // rdi
  const struct REGION_CORE *v19; // r8
  __int64 v20; // [rsp+20h] [rbp-50h] BYREF
  __int64 v21; // [rsp+28h] [rbp-48h] BYREF
  __int64 v22; // [rsp+30h] [rbp-40h] BYREF
  __int64 v23; // [rsp+38h] [rbp-38h] BYREF
  __int64 v24; // [rsp+40h] [rbp-30h] BYREF
  __int64 v25; // [rsp+48h] [rbp-28h] BYREF
  __int64 v26; // [rsp+50h] [rbp-20h]
  __int128 v27; // [rsp+58h] [rbp-18h]

  v1 = 0;
  if ( !*((_QWORD *)this + 143) )
  {
    return v1;
  }
  v3 = (char *)this + 1000;
  *((_DWORD *)this + 250) = 0x7FFFFFFF;
  *((_DWORD *)this + 251) = 0x7FFFFFFF;
  v1 = 1;
  *((_DWORD *)this + 252) = 0x80000000;
  *((_DWORD *)this + 253) = 0x80000000;
  v4 = *((_QWORD *)this + 143);
  v5 = *((_QWORD *)this + 141);
  v6 = *((_QWORD *)this + 21);
  v7 = *((_QWORD *)this + 20);
  v22 = v4;
  if ( !(v5 | v6 | v7) )
  {
    if ( *((_QWORD *)this + 144) )
    {
      v21 = *((_QWORD *)this + 144);
      RGNOBJ::vDeleteRGNOBJ((__int64)&v21);
      *((_QWORD *)this + 144) = 0LL;
    }
    RGNOBJ::vGetSubRect((__int64)&v22, (__int64)v3);
    goto LABEL_6;
  }
  v26 = v7;
  v27 = 0LL;
  v10 = v7 != 0;
  v11 = v10 + 1;
  *(&v26 + v10) = v6;
  if ( !v6 )
  {
    v11 = v10;
  }
  v12 = v11 + 1;
  *(&v26 + v11) = v5;
  if ( !v5 )
  {
    v12 = v11;
  }
  v21 = *((_QWORD *)this + 144);
  if ( !v21 )
  {
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v20);
    if ( v20 )
    {
      v21 = v20;
    }
  }
  if ( !v21 )
  {
LABEL_32:
    v1 = 0;
    goto LABEL_33;
  }
  if ( v12 == 1 )
  {
    v20 = v26;
    v13 = RGNOBJ::bCopy((__int64)&v21, (__int64)&v20);
LABEL_19:
    v1 = v13 != 0;
    goto LABEL_20;
  }
  if ( v12 == 2 )
  {
    v23 = v26;
    v20 = v27;
    v13 = RGNOBJ::iCombine((__int64)&v21, (__int64)&v23, (__int64)&v20, 1LL);
    goto LABEL_19;
  }
  RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v20);
  v24 = v26;
  v25 = *((_QWORD *)&v27 + 1);
  v23 = v27;
  if ( !v20
    || !(unsigned int)RGNOBJ::iCombine((__int64)&v20, (__int64)&v24, (__int64)&v23, 1LL)
    || !(unsigned int)RGNOBJ::iCombine((__int64)&v21, (__int64)&v20, (__int64)&v25, 1LL) )
  {
    v1 = 0;
  }
  RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v20);
LABEL_20:
  if ( !v1 )
  {
    goto LABEL_33;
  }
  REGION::vStamp(v21);
  if ( !(unsigned int)RGNOBJ::bOffset((__int64)&v21, (__int64)this + 1032) )
  {
    goto LABEL_32;
  }
  v14 = (Win32kRS *)((v22 + 24) & -(__int64)(v22 != 0));
  if ( GetBaseRustGlobals() )
  {
    v16 = (unsigned int)Win32kRS::RegionCore_is_rect(v14, v15) != 0;
  }
  else
  {
    v16 = (unsigned int)REGION_CORE::get_sizeScan(v14) == 56;
  }
  if ( v16 )
  {
    v17 = (Win32kRS *)((v22 + 24) & -(__int64)(v22 != 0));
    v18 = (const struct REGION_CORE *)((v21 + 24) & -(__int64)(v21 != 0));
    if ( !IsBaseRustExportsEnabled<1>() )
    {
      if ( *((_DWORD *)v17 + 7) > *((_DWORD *)v18 + 7)
        || *((_DWORD *)v17 + 9) < *((_DWORD *)v18 + 9)
        || *((_DWORD *)v17 + 8) > *((_DWORD *)v18 + 8)
        || *((_DWORD *)v17 + 10) < *((_DWORD *)v18 + 10) )
      {
        goto LABEL_30;
      }
LABEL_36:
      *((_QWORD *)this + 144) = v21;
      RGNOBJ::vGetSubRect((__int64)&v21, (__int64)v3);
      goto LABEL_37;
    }
    if ( (unsigned int)Win32kRS::RegionCore_bContain_region(v17, v18, v19) )
    {
      goto LABEL_36;
    }
  }
LABEL_30:
  v20 = 0LL;
  RGNMEMOBJ::vInitialize((__int64)&v20, 112LL);
  RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v20);
  if ( v20
    && (unsigned int)RGNOBJ::iCombine((__int64)&v20, (__int64)&v22, (__int64)&v21, 1LL)
    && (unsigned int)RGNOBJ::bCopy((__int64)&v21, (__int64)&v20) )
  {
    *((_QWORD *)this + 144) = v21;
    RGNOBJ::vGetSubRect((__int64)&v21, (__int64)v3);
  }
  else
  {
    v1 = 0;
  }
  RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v20);
  RGNOBJ::vDeleteRGNOBJ((__int64)&v20);
LABEL_37:
  if ( !v1 )
  {
LABEL_33:
    *((_QWORD *)this + 144) = 0LL;
    if ( v21 )
    {
      RGNOBJ::vDeleteRGNOBJ((__int64)&v21);
    }
  }
LABEL_6:
  DC::vUpdate_VisRect((__int64)this, *((_QWORD *)this + 143));
  v8 = *((_QWORD *)this + 62);
  if ( v8 && (*(_DWORD *)(v8 + 116) & 0x800) != 0 )
  {
    *((_DWORD *)this + 130) |= 8u;
  }
  DC::vUpdateScaledRegions((__int64)this);
  return v1;
}
