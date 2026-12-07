/*
 * XREFs of ?bSearchAllSpans@FLOODBM@@QEAAHJJAEAJ0PEAEAEAVSTACKOBJ@@PEAVSCANLINE@@@Z
 * Callers:
 *     ?bExtendScanline@FLOODBM@@QEAAHAEAVSTACKOBJ@@0JPEAE1@Z
 * Callees:
 *     ?bExpandScanline@STACKOBJ@@QEAAHKK@Z
 *     ?iColorGet@FLOODBM@@QEAAKJ@Z
 *     ?LongLongToLong@@YAJ_JPEAJ@Z
 *     ?vFindExtent@FLOODBM@@QEAAXJAEAJ0@Z
 *     Feature_3491381563__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall FLOODBM::bSearchAllSpans(
        FLOODBM *this,
        int a2,
        int a3,
        int *a4,
        int *a5,
        unsigned __int8 *a6,
        struct STACKOBJ *a7,
        struct SCANLINE *a8)
{
  unsigned int v8; // edi
  int v10; // ebx
  unsigned int *v12; // rsi
  __int64 v13; // r12
  unsigned int v14; // r15d
  struct SCANLINE *v15; // r13
  int v16; // edx
  FLOODBM *v17; // rcx
  bool v18; // zf
  unsigned int v19; // r8d
  unsigned int v20; // ecx
  int *v21; // rax
  int v22; // edx
  unsigned int v23; // r8d
  unsigned int v24; // ecx
  int *v25; // rax
  struct STACKOBJ *v26; // rsi
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v28; // rcx
  __int64 v29; // rbx
  unsigned int v30; // r8d
  int *v31; // rax
  unsigned int v33; // edx
  unsigned int v34; // r11d
  unsigned int *v35; // r9
  signed int v36; // r10d
  int *v37; // rbx
  int v38; // ecx
  __int64 v39; // rax
  __int64 v40; // rcx
  int v41; // [rsp+68h] [rbp+10h] BYREF
  int *v42; // [rsp+78h] [rbp+20h]

  v42 = a4;
  v8 = 0;
  v41 = a2;
  v10 = a2;
  v12 = (unsigned int *)*((_QWORD *)a7 + 2);
  v13 = v12[4];
  *((_QWORD *)this + 3) = a6;
  v14 = 8 * v13 + 28;
  if ( a2 < a3 )
  {
    v15 = a8;
    while ( 1 )
    {
      v16 = v10;
      v17 = this;
      if ( *((_DWORD *)this + 8) )
      {
        if ( (unsigned int)FLOODBM::iColorGet(this, v10) != *((_DWORD *)this + 5) )
        {
          do
          {
            ++v10;
          }
          while ( v10 < a3 && (unsigned int)FLOODBM::iColorGet(this, v10) != *((_DWORD *)this + 5) );
          v41 = v10;
        }
      }
      else
      {
        while ( (unsigned int)FLOODBM::iColorGet(v17, v16) == *((_DWORD *)this + 5) )
        {
          v41 = ++v10;
          v18 = v10 == a3;
          if ( v10 >= a3 )
          {
            goto LABEL_9;
          }
          v16 = v10;
          v17 = this;
        }
      }
      v18 = v10 == a3;
LABEL_9:
      if ( v18 )
      {
LABEL_34:
        a4 = v42;
        break;
      }
      if ( v15 )
      {
        v19 = *((_DWORD *)v15 + 4);
        v20 = 0;
        if ( v19 )
        {
          v21 = (int *)((char *)v15 + 32);
          do
          {
            if ( v10 < *(v21 - 1) )
            {
              break;
            }
            v22 = *v21;
            if ( v10 < *v21 )
            {
              goto LABEL_31;
            }
            ++v20;
            v21 += 2;
          }
          while ( v20 < v19 );
        }
      }
      v23 = v12[4];
      v24 = 0;
      if ( v23 )
      {
        v25 = (int *)(v12 + 8);
        while ( 1 )
        {
          if ( v10 >= *(v25 - 1) )
          {
            v22 = *v25;
            if ( v10 < *v25 )
            {
              break;
            }
          }
          ++v24;
          v25 += 2;
          if ( v24 >= v23 )
          {
            goto LABEL_21;
          }
        }
LABEL_31:
        v10 = v22;
        v41 = v22;
      }
      else
      {
LABEL_21:
        v14 += 8;
        if ( v14 > *v12 )
        {
          v26 = a7;
          if ( !(unsigned int)STACKOBJ::bExpandScanline(a7, v14, 0) )
          {
            return 0LL;
          }
          v12 = (unsigned int *)*((_QWORD *)v26 + 2);
        }
        FLOODBM::vFindExtent(this, v10, (int *)&v12[2 * v12[4] + 7], (int *)&v12[2 * v12[4] + 8]);
        IsEnabledDeviceUsageNoInline = Feature_3491381563__private_IsEnabledDeviceUsageNoInline();
        v28 = v12[4];
        v29 = (int)v12[2 * v28 + 8];
        v12[4] = v28 + 1;
        if ( IsEnabledDeviceUsageNoInline )
        {
          if ( (int)LongLongToLong(v29 + 1, &v41) < 0 )
          {
            goto LABEL_34;
          }
          v10 = v41;
        }
        else
        {
          v10 = v29 + 1;
          v41 = v10;
        }
      }
      if ( v10 >= a3 )
      {
        goto LABEL_34;
      }
    }
  }
  v30 = v12[4];
  v31 = a5;
  if ( (_DWORD)v13 == v30 )
  {
    *a5 = 0;
    *a4 = 0;
  }
  else
  {
    *a4 = v12[2 * v13 + 7];
    *v31 = v12[2 * v30 + 6];
    if ( v30 != 1 )
    {
      do
      {
        v33 = v8;
        v34 = v8;
        v35 = &v12[2 * v8];
        v36 = v35[7];
        if ( v8 < v30 )
        {
          v37 = (int *)(v35 + 7);
          do
          {
            v38 = *v37;
            v39 = v34;
            v37 += 2;
            if ( v38 >= v36 )
            {
              v39 = v33;
            }
            ++v34;
            v33 = v39;
            if ( v38 >= v36 )
            {
              v38 = v36;
            }
            v36 = v38;
          }
          while ( v34 < v30 );
          if ( v8 != (_DWORD)v39 )
          {
            v40 = *(_QWORD *)(v35 + 7);
            *(_QWORD *)(v35 + 7) = *(_QWORD *)&v12[2 * v39 + 7];
            *(_QWORD *)&v12[2 * (unsigned int)v39 + 7] = v40;
          }
        }
        v30 = v12[4];
        ++v8;
      }
      while ( v8 < v30 - 1 );
    }
  }
  return 1LL;
}
