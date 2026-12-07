/*
 * XREFs of GreDCSelectPen
 * Callers:
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?GrepSelectPen@@YAPEAUHPEN__@@AEAVXDCOBJ@@PEAU1@H@Z
 * Callees:
 *     ?bOldPenNominal@DC@@QEAAHAEAVEXFORMOBJ@@J@Z
 *     ?DEC_SHARE_REF_CNT_LAZY0@@YAXPEAVBRUSH@@@Z
 *     ?InitXform@DC@@QEAAPEAUMATRIX@@K@Z
 *     GreSetSolidBrushLight
 *     HmgDecrementShareReferenceCountEx
 *     HmgShareLockCheck
 */

__int64 __fastcall GreDCSelectPen(DC *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r12
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // r13d
  struct HOBJ__ ***v10; // r15
  struct HOBJ__ **v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rdx
  int v14; // r14d
  struct HOBJ__ *v15; // r15
  char *v16; // rcx
  struct MATRIX *inited; // rdx
  __int64 v18; // rsi
  int *v19; // rcx
  int v20; // ecx
  __int64 v21; // rax
  int v23; // eax
  int v24; // eax
  __int64 v25; // rax
  __int64 v26; // r8
  char *v27; // [rsp+40h] [rbp-48h]
  DC *v28; // [rsp+90h] [rbp+8h] BYREF
  struct HOBJ__ *v29; // [rsp+98h] [rbp+10h]
  int v30; // [rsp+A0h] [rbp+18h]
  char *v31; // [rsp+A8h] [rbp+20h]

  v29 = (struct HOBJ__ *)a2;
  v28 = this;
  v5 = 0LL;
  W32GetSessionState(this, a2, a3, a4);
  if ( !this )
  {
    return v5;
  }
  v9 = 0;
  v30 = 0;
  v10 = (struct HOBJ__ ***)((char *)this + 144);
  v27 = (char *)this + 144;
  v11 = (struct HOBJ__ **)*((_QWORD *)this + 18);
  v31 = (char *)this + 976;
  v5 = *(_QWORD *)(*((_QWORD *)this + 122) + 168LL);
  if ( v29 != *v11 )
  {
    LOBYTE(v6) = 16;
    v12 = HmgShareLockCheck((__int64)v29, v6, v7, v8);
    v11 = (struct HOBJ__ **)v12;
    if ( v12 && (*(_DWORD *)(v12 + 40) & 0x400) != 0 )
    {
      DEC_SHARE_REF_CNT_LAZY0(*v10, v13, v7, v8);
      *(_DWORD *)(*((_QWORD *)this + 122) + 152LL) |= 2u;
      *v10 = v11;
      v14 = 1;
      v9 = 1;
      v30 = 1;
      goto LABEL_6;
    }
    if ( v12 )
    {
      HmgDecrementShareReferenceCountEx((struct _BASEOBJECT *)v12, 0LL);
      v11 = 0LL;
    }
    v5 = 0LL;
  }
  v14 = 1;
LABEL_6:
  if ( v11 )
  {
    if ( v5 )
    {
      v15 = v11[6];
      if ( v15 == (struct HOBJ__ *)(v11 + 9) || (*(_DWORD *)v15 & 4) == 0 )
      {
        v16 = v31;
      }
      else
      {
        GreSetSolidBrushLight((__int64)v11, *((unsigned int *)v15 + 1), 1LL, v8);
        v16 = v31;
        *(_DWORD *)(*(_QWORD *)v31 + 152LL) |= 2u;
        *(_DWORD *)v15 &= ~4u;
        v9 = 1;
      }
      if ( v9 )
      {
        if ( (*(_DWORD *)(*(_QWORD *)v16 + 340LL) & 0x1E000) != 0 )
        {
          inited = DC::InitXform(this, 516, v7);
        }
        else
        {
          inited = (DC *)((char *)this + 320);
        }
        v28 = inited;
        v18 = *(_QWORD *)v27;
        if ( (*(_DWORD *)(*(_QWORD *)v27 + 40LL) & 0x800) != 0 )
        {
          v19 = (int *)(v18 + 168);
          if ( (*((_BYTE *)inited + 32) & 0x43) == 0x43 && *v19 <= 1
            || (v26 = (unsigned int)*v19, !(_DWORD)v26)
            || (unsigned int)DC::bOldPenNominal(this, (struct EXFORMOBJ *)&v28, v26) )
          {
            *((_DWORD *)this + 55) = 1;
            if ( *(_QWORD *)(v18 + 152) )
            {
              *((_DWORD *)this + 57) = *(_DWORD *)(v18 + 180);
              v20 = 8;
              v21 = *(_QWORD *)(v18 + 152);
            }
            else
            {
              *((_DWORD *)this + 57) = 0;
              v20 = 0;
              v21 = 0LL;
            }
            *((_QWORD *)this + 29) = v21;
            *((_DWORD *)this + 52) = v20;
          }
          else
          {
            *((_DWORD *)this + 52) = 1;
            *((_DWORD *)this + 55) = *(_DWORD *)(v18 + 172);
            *((_DWORD *)this + 57) = 0;
            *((_QWORD *)this + 29) = 0LL;
          }
          *((_DWORD *)this + 60) = 0;
        }
        else
        {
          v23 = *(_DWORD *)(v18 + 176);
          if ( (v23 & 0xF0000) != 0 )
          {
            *((_DWORD *)this + 52) = 1;
            v24 = *(_DWORD *)(v18 + 172);
          }
          else
          {
            v14 = 0;
            if ( (v23 & 0xF) == 8 )
            {
              v14 = 2;
            }
            *((_DWORD *)this + 52) = v14;
            v24 = *(_DWORD *)(v18 + 168);
          }
          *((_DWORD *)this + 60) = 0;
          *((_DWORD *)this + 55) = v24;
          *((_DWORD *)this + 57) = *(_DWORD *)(v18 + 180);
          v25 = *(_QWORD *)(v18 + 152);
          *((_QWORD *)this + 29) = v25;
          if ( v25 )
          {
            *((_DWORD *)this + 52) = v14 | 8;
          }
        }
        *((_DWORD *)this + 53) = *(unsigned __int8 *)(v18 + 184);
        *((_DWORD *)this + 54) = *(unsigned __int8 *)(v18 + 185);
      }
    }
    *(_QWORD *)(*((_QWORD *)this + 122) + 168LL) = v29;
    *(_DWORD *)(*((_QWORD *)this + 122) + 152LL) &= ~0x2000u;
  }
  return v5;
}
