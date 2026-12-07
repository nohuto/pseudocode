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
  unsigned int v10; // esi
  __int64 v11; // rcx
  struct REGION_CORE *v12; // rdx
  _DWORD *v13; // r9
  struct EDGE *p_Buffer; // r14
  SIZE_T v15; // rcx
  __int64 v16; // rcx
  LONG top; // edx
  LONG bottom; // r8d
  __int64 v19; // rcx
  signed __int64 v20; // rcx
  struct REGION *Region; // rax
  unsigned int v22; // esi
  _QWORD *v23; // rax
  int v24; // edi
  PETHREAD *CurrentThread; // r15
  __int64 v26; // rax
  int v27; // edx
  int v28; // eax
  struct REGION_CORE *v29; // rdx
  _DWORD *v30; // r9
  __int64 **v31[8]; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD v32[8]; // [rsp+60h] [rbp-A0h] BYREF
  char Buffer; // [rsp+A0h] [rbp-60h] BYREF

  v4 = 0;
  if ( !*((_QWORD *)a2 + 1) )
  {
    return;
  }
  memset(v31, 0, sizeof(v31));
  memset(v32, 0, sizeof(v32));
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
  v10 = *((_DWORD *)a2 + 1);
  if ( v10 < 2 )
  {
    return;
  }
  if ( !qword_1402ADA58 )
  {
    if ( !a4 || (v11 = *((_QWORD *)a2 + 1), a4->top < *(_DWORD *)(v11 + 52)) && a4->bottom > *(_DWORD *)(v11 + 60) )
    {
      if ( (unsigned int)RGNMEMOBJ::bFastFillWrapper(this, a2) )
      {
        RGNOBJ::vTighten(this, v12);
        v13 = *(_DWORD **)this;
        if ( (((*(_DWORD *)(*(_QWORD *)this + 52LL) & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0
          || (((v13[16] & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0
          || (((v13[15] & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0
          || (((v13[14] & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) != 0 )
        {
          goto LABEL_11;
        }
        return;
      }
    }
    if ( v10 >= 0x14 )
    {
      if ( v10 + 1 < v10 )
      {
        return;
      }
      v15 = (unsigned __int64)(v10 + 1) << 6;
      if ( v15 > 0xFFFFFFFF )
      {
        return;
      }
      p_Buffer = (struct EDGE *)PALLOCNOZ(v15, 1734632775LL, v9);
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
    v16 = *((_QWORD *)a2 + 1);
    top = *(_DWORD *)(v16 + 52);
    bottom = *(_DWORD *)(v16 + 60);
    if ( bottom >= top )
    {
      if ( a4 )
      {
        if ( top <= a4->top )
        {
          top = a4->top;
        }
        if ( bottom >= a4->bottom )
        {
          bottom = a4->bottom;
        }
      }
      v19 = bottom - (__int64)top;
      if ( v19 <= 0 )
      {
        v19 = 0LL;
      }
      v20 = 32 * (v19 >> 4) + 432;
      if ( v20 <= 0x7FFFFFFF )
      {
        Region = RGNMEMOBJ::AllocateRegion(v20);
        *(_QWORD *)this = Region;
        if ( Region )
        {
          REGION_CORE::set_sizeScan((struct REGION *)((char *)Region + 24), 0LL);
          *(_DWORD *)(*(_QWORD *)this + 76LL) = 0;
          *(_DWORD *)(*(_QWORD *)this + 72LL) = 0;
          *(_DWORD *)(*(_QWORD *)this + 48LL) = 0;
          v22 = 0x80000000;
          v23 = (_QWORD *)(*(_QWORD *)this + 80LL);
          v23[1] = v23;
          *v23 = v23;
          v24 = bConstructGET((__int64)a2, (__int64)v32, p_Buffer, a4);
          if ( v24 )
          {
            CurrentThread = (PETHREAD *)GreGetCurrentThread();
            *(__int64 ***)((char *)&v31[1] + 4) = (__int64 **)0x7FFFFFFF;
            v31[0] = (__int64 **)v31;
            while ( 1 )
            {
              if ( GreIsThreadTerminating(CurrentThread) )
              {
                goto LABEL_58;
              }
              if ( (__int64 ***)v31[0] != v31 )
              {
                vAdvanceAETEdges((__int64 **)v31);
                if ( (__int64 ***)v31[0] != v31 )
                {
                  break;
                }
              }
              v26 = v32[0];
              if ( (_QWORD *)v32[0] == v32 )
              {
                if ( v24 )
                {
                  if ( (unsigned int)RGNMEMOBJ::bAddNullScan(this, v22, 0x7FFFFFFF) )
                  {
                    RGNOBJ::vTighten(this, v29);
                    v30 = *(_DWORD **)this;
                    if ( (((*(_DWORD *)(*(_QWORD *)this + 52LL) & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) == 0
                      && (((v30[16] & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) == 0
                      && (((v30[15] & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) == 0
                      && (((v30[14] & 0xF8000000) + 0x8000000) & 0xF7FFFFFF) == 0 )
                    {
                      goto LABEL_59;
                    }
                  }
                }
                goto LABEL_58;
              }
              v27 = v22;
              v22 = *(_DWORD *)(v32[0] + 16LL);
              if ( v22 != v27 )
              {
                if ( !(unsigned int)RGNMEMOBJ::bAddNullScan(this, v27, v22) )
                {
                  goto LABEL_58;
                }
                goto LABEL_47;
              }
LABEL_48:
              if ( *(_DWORD *)(v26 + 16) == v22 )
              {
                vMoveNewEdges((__int64)v32, v31, v22);
              }
              v28 = RGNMEMOBJ::bAddScans(this, v22++, (struct EDGE *)v31, a3);
              v24 = v28;
              if ( !v28 )
              {
                goto LABEL_58;
              }
            }
            if ( *(__int64 ****)v31[0] != v31 )
            {
              vXSortAETEdges(v31);
            }
LABEL_47:
            v26 = v32[0];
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
  RGNMEMOBJ::vInitialize(this, 0x70u);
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
