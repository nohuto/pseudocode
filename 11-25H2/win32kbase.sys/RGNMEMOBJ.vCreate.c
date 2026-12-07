/*
 * XREFs of ?vCreate@RGNMEMOBJ@@QEAAXAEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 * Callers:
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     GreCreatePolyPolygonRgnInternal
 *     GreExtCreateRegion
 * Callees:
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?bAddNullScan@RGNMEMOBJ@@AEAAHJJ@Z
 *     ?bAddScans@RGNMEMOBJ@@AEAAHJPEAVEDGE@@K@Z
 *     ?bCloseAllFigures@EPATHOBJ@@QEAAHXZ
 *     ?bFastFillWrapper@RGNMEMOBJ@@AEAAHAEAVEPATHOBJ@@@Z
 *     ?bFlatten@EPATHOBJ@@QEAA_NXZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GreIsThreadTerminating@@YA_NPEAU_GRETHREAD@@@Z
 *     ?RegionCore_set_from_path@Win32kRS@@YAHPEAVREGION_CORE@@AEAVEPATHOBJ@@KPEBU_RECTL@@@Z
 *     ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vTighten@RGNOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     bConstructGET
 *     Feature_3824832827__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 *     memset
 *     PALLOCNOZ
 *     vAdvanceAETEdges
 *     vMoveNewEdges
 *     vXSortAETEdges
 */

void __fastcall RGNMEMOBJ::vCreate(RGNMEMOBJ *this, struct EPATHOBJ *a2, unsigned int a3, struct _RECTL *a4)
{
  int v4; // r12d
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // esi
  __int64 v12; // rcx
  struct REGION_CORE *v13; // rdx
  _DWORD *v14; // r9
  struct EDGE *p_Buffer; // r14
  SIZE_T v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  LONG top; // eax
  LONG bottom; // eax
  __int64 v22; // rcx
  signed __int64 v23; // rcx
  struct REGION *Region; // rax
  unsigned int v25; // esi
  _QWORD *v26; // rax
  int v27; // edi
  PETHREAD *CurrentThread; // r15
  __int64 v29; // rax
  int v30; // edx
  int v31; // eax
  struct REGION_CORE *v32; // rdx
  _DWORD *v33; // r9
  __int64 **v34[8]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v35[8]; // [rsp+60h] [rbp-A0h] BYREF
  char Buffer; // [rsp+A0h] [rbp-60h] BYREF

  v4 = 0;
  if ( !*((_QWORD *)a2 + 1) )
  {
    return;
  }
  memset(v34, 0, sizeof(v34));
  memset(v35, 0, sizeof(v35));
  *(_QWORD *)this = 0LL;
  if ( (*(_BYTE *)a2 & 1) != 0 && !EPATHOBJ::bFlatten(a2) )
  {
    return;
  }
  if ( (unsigned int)Feature_3824832827__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !(unsigned int)EPATHOBJ::bCloseAllFigures(a2) )
    {
      return;
    }
  }
  else
  {
    EPATHOBJ::bCloseAllFigures(a2);
  }
  v11 = *((_DWORD *)a2 + 1);
  if ( v11 < 2 )
  {
    return;
  }
  if ( !qword_1402AEA78 )
  {
    if ( !a4 || (v12 = *((_QWORD *)a2 + 1), a4->top < *(_DWORD *)(v12 + 52)) && a4->bottom > *(_DWORD *)(v12 + 60) )
    {
      if ( (unsigned int)RGNMEMOBJ::bFastFillWrapper(this, a2) )
      {
        RGNOBJ::vTighten(this, v13);
        v14 = *(_DWORD **)this;
        if ( (((*(_DWORD *)(*(_QWORD *)this + 52LL) & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0
          || (((v14[16] & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0
          || (((v14[15] & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0
          || (((v14[14] & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0 )
        {
          goto LABEL_11;
        }
        return;
      }
    }
    if ( v11 >= 0x14 )
    {
      if ( v11 + 1 < v11 )
      {
        return;
      }
      v16 = (unsigned __int64)(v11 + 1) << 6;
      if ( v16 > 0xFFFFFFFF )
      {
        return;
      }
      p_Buffer = (struct EDGE *)PALLOCNOZ(v16, 1734632775LL, v9);
      if ( !p_Buffer )
      {
        return;
      }
      v4 = 1;
    }
    else
    {
      p_Buffer = (struct EDGE *)&Buffer;
    }
    v17 = *((_QWORD *)a2 + 1);
    v18 = *(unsigned int *)(v17 + 52);
    v19 = *(unsigned int *)(v17 + 60);
    if ( (int)v19 >= (int)v18 )
    {
      if ( a4 )
      {
        top = a4->top;
        if ( (int)v18 <= top )
        {
          v18 = (unsigned int)top;
        }
        bottom = a4->bottom;
        if ( (int)v19 >= bottom )
        {
          v19 = (unsigned int)bottom;
        }
      }
      v22 = (int)v19 - (__int64)(int)v18;
      if ( v22 <= 0 )
      {
        v22 = 0LL;
      }
      v23 = 32 * (v22 >> 4) + 432;
      if ( v23 <= 0x7FFFFFFF )
      {
        Region = RGNMEMOBJ::AllocateRegion(v23, v18, v19, v10);
        *(_QWORD *)this = Region;
        if ( Region )
        {
          REGION_CORE::set_sizeScan((struct REGION *)((char *)Region + 24), 0LL);
          *(_DWORD *)(*(_QWORD *)this + 76LL) = 0;
          *(_DWORD *)(*(_QWORD *)this + 72LL) = 0;
          *(_DWORD *)(*(_QWORD *)this + 48LL) = 0;
          v25 = 0x80000000;
          v26 = (_QWORD *)(*(_QWORD *)this + 80LL);
          v26[1] = v26;
          *v26 = v26;
          v27 = bConstructGET((__int64)a2, (__int64)v35, p_Buffer, a4);
          if ( v27 )
          {
            CurrentThread = (PETHREAD *)GreGetCurrentThread();
            *(__int64 ***)((char *)&v34[1] + 4) = (__int64 **)0x7FFFFFFF;
            v34[0] = (__int64 **)v34;
            while ( 1 )
            {
              if ( GreIsThreadTerminating(CurrentThread) )
              {
                goto LABEL_58;
              }
              if ( (__int64 ***)v34[0] != v34 )
              {
                vAdvanceAETEdges((__int64 **)v34);
                if ( (__int64 ***)v34[0] != v34 )
                {
                  break;
                }
              }
              v29 = v35[0];
              if ( (_QWORD *)v35[0] == v35 )
              {
                if ( v27 )
                {
                  if ( (unsigned int)RGNMEMOBJ::bAddNullScan(this, v25, 0x7FFFFFFF) )
                  {
                    RGNOBJ::vTighten(this, v32);
                    v33 = *(_DWORD **)this;
                    if ( (((*(_DWORD *)(*(_QWORD *)this + 52LL) & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) == 0
                      && (((v33[16] & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) == 0
                      && (((v33[15] & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) == 0
                      && (((v33[14] & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) == 0 )
                    {
                      goto LABEL_59;
                    }
                  }
                }
                goto LABEL_58;
              }
              v30 = v25;
              v25 = *(_DWORD *)(v35[0] + 16LL);
              if ( v25 != v30 )
              {
                if ( !(unsigned int)RGNMEMOBJ::bAddNullScan(this, v30, v25) )
                {
                  goto LABEL_58;
                }
                goto LABEL_47;
              }
LABEL_48:
              if ( *(_DWORD *)(v29 + 16) == v25 )
              {
                vMoveNewEdges((__int64)v35, v34, v25);
              }
              v31 = RGNMEMOBJ::bAddScans(this, v25++, (struct EDGE *)v34, a3);
              v27 = v31;
              if ( !v31 )
              {
                goto LABEL_58;
              }
            }
            if ( *(__int64 ****)v34[0] != v34 )
            {
              vXSortAETEdges(v34);
            }
LABEL_47:
            v29 = v35[0];
            goto LABEL_48;
          }
LABEL_58:
          RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)this);
        }
      }
    }
LABEL_59:
    if ( v4 )
    {
      GreDeleteFastMutex((char *)p_Buffer);
    }
    return;
  }
  RGNMEMOBJ::vInitialize(this, 112LL, v9, v10);
  if ( *(_QWORD *)this
    && !(unsigned int)Win32kRS::RegionCore_set_from_path(
                        (Win32kRS *)(*(_QWORD *)this + 24LL),
                        a2,
                        (struct EPATHOBJ *)a3,
                        (__int64)a4) )
  {
LABEL_11:
    RGNOBJ::vDeleteRGNOBJ((ULONG_PTR *)this);
  }
}
