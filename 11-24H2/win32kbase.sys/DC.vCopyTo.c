/*
 * XREFs of ?vCopyTo@DC@@QEAAXAEAVXDCOBJ@@@Z
 * Callers:
 *     ??0DCMEMOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 * Callees:
 *     ??0XEPATHOBJ@@QEAA@PEAUHPATH__@@@Z
 *     ??1XEPATHOBJ@@QEAA@XZ
 *     GreDeleteFastMutex
 *     HmgDecrementShareReferenceCountEx
 *     HmgIncrementShareReferenceCount
 *     memmove
 *     PALLOCMEM
 */

void __fastcall DC::vCopyTo(DC *this, struct XDCOBJ *a2, __int64 a3)
{
  char *v5; // rcx
  __int64 v6; // r14
  _OWORD *v7; // rcx
  _OWORD *v8; // rdx
  __int64 v9; // rax
  __int128 v10; // xmm1
  __int64 v11; // rbp
  struct HPATH__ *v12; // rsi
  struct HPATH__ *v13; // rdx
  _OWORD *v14; // rcx
  _OWORD *v15; // rax
  __int128 v16; // xmm1
  DC *v17; // rcx
  void *v18; // rcx
  _BYTE v19[8]; // [rsp+20h] [rbp-98h] BYREF
  struct _BASEOBJECT *v20; // [rsp+28h] [rbp-90h]

  v5 = *(char **)(*(_QWORD *)a2 + 296LL);
  if ( v5 && v5 != (char *)(*(_QWORD *)a2 + 264LL) )
  {
    GreDeleteFastMutex(v5);
  }
  v6 = 3LL;
  v7 = (_OWORD *)*((_QWORD *)this + 122);
  v8 = *(_OWORD **)(*(_QWORD *)a2 + 976LL);
  v9 = 3LL;
  do
  {
    *v8 = *v7;
    v8[1] = v7[1];
    v8[2] = v7[2];
    v8[3] = v7[3];
    v8[4] = v7[4];
    v8[5] = v7[5];
    v8[6] = v7[6];
    v8 += 8;
    v10 = v7[7];
    v7 += 8;
    *(v8 - 1) = v10;
    --v9;
  }
  while ( v9 );
  *v8 = *v7;
  v8[1] = v7[1];
  v8[2] = v7[2];
  v11 = *(_QWORD *)a2;
  v12 = (struct HPATH__ *)*((_QWORD *)this + 25);
  v13 = *(struct HPATH__ **)(*(_QWORD *)a2 + 200LL);
  if ( v12 != v13 )
  {
    if ( v13 )
    {
      XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v19, v13);
      if ( v20 && (*((_DWORD *)v20 + 22) & 1) == 0 )
      {
        HmgDecrementShareReferenceCountEx(v20, 0LL);
      }
      *(_QWORD *)(v11 + 200) = 0LL;
      XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v19);
    }
    if ( v12 )
    {
      XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v19, v12);
      if ( v20 )
      {
        if ( (*((_DWORD *)v20 + 22) & 1) == 0 )
        {
          HmgIncrementShareReferenceCount(v20);
        }
        *(_QWORD *)(v11 + 200) = v12;
      }
      XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v19);
    }
  }
  v14 = (_OWORD *)((char *)this + 80);
  v15 = (_OWORD *)(*(_QWORD *)a2 + 80LL);
  do
  {
    *v15 = *v14;
    v15[1] = v14[1];
    v15[2] = v14[2];
    v15[3] = v14[3];
    v15[4] = v14[4];
    v15[5] = v14[5];
    v15[6] = v14[6];
    v15 += 8;
    v16 = v14[7];
    v14 += 8;
    *(v15 - 1) = v16;
    --v6;
  }
  while ( v6 );
  *v15 = *v14;
  v15[1] = v14[1];
  v15[2] = v14[2];
  v15[3] = v14[3];
  v15[4] = v14[4];
  v17 = (DC *)*((_QWORD *)this + 37);
  if ( v17 == (DC *)((char *)this + 264) )
  {
    *(_QWORD *)(*(_QWORD *)a2 + 296LL) = *(_QWORD *)a2 + 264LL;
  }
  else if ( v17 )
  {
    *(_QWORD *)(*(_QWORD *)a2 + 296LL) = PALLOCMEM((unsigned int)(8 * *((_DWORD *)this + 76)), 1684300103LL, a3);
    v18 = *(void **)(*(_QWORD *)a2 + 296LL);
    if ( v18 )
    {
      memmove(v18, *((const void **)this + 37), 8LL * *((unsigned int *)this + 76));
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)a2 + 304LL) = 0;
    }
  }
}
