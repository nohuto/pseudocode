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

void __fastcall DC::vCopyTo(DC *this, struct XDCOBJ *a2, __int64 a3, __int64 a4)
{
  char *v6; // rcx
  __int64 v7; // r14
  _OWORD *v8; // rcx
  _OWORD *v9; // rdx
  __int64 v10; // rax
  __int128 v11; // xmm1
  __int64 v12; // rbp
  struct HPATH__ *v13; // rsi
  struct HPATH__ *v14; // rdx
  _OWORD *v15; // rcx
  _OWORD *v16; // rax
  __int128 v17; // xmm1
  DC *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  void *v25; // rcx
  _BYTE v26[8]; // [rsp+20h] [rbp-98h] BYREF
  struct _BASEOBJECT *v27; // [rsp+28h] [rbp-90h]

  v6 = *(char **)(*(_QWORD *)a2 + 296LL);
  if ( v6 && v6 != (char *)(*(_QWORD *)a2 + 264LL) )
  {
    GreDeleteFastMutex(v6);
  }
  v7 = 3LL;
  v8 = (_OWORD *)*((_QWORD *)this + 122);
  v9 = *(_OWORD **)(*(_QWORD *)a2 + 976LL);
  v10 = 3LL;
  do
  {
    *v9 = *v8;
    v9[1] = v8[1];
    v9[2] = v8[2];
    v9[3] = v8[3];
    v9[4] = v8[4];
    v9[5] = v8[5];
    v9[6] = v8[6];
    v9 += 8;
    v11 = v8[7];
    v8 += 8;
    *(v9 - 1) = v11;
    --v10;
  }
  while ( v10 );
  *v9 = *v8;
  v9[1] = v8[1];
  v9[2] = v8[2];
  v12 = *(_QWORD *)a2;
  v13 = (struct HPATH__ *)*((_QWORD *)this + 25);
  v14 = *(struct HPATH__ **)(*(_QWORD *)a2 + 200LL);
  if ( v13 != v14 )
  {
    if ( v14 )
    {
      XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v26, v14, a3, a4);
      if ( v27 && (*((_DWORD *)v27 + 22) & 1) == 0 )
      {
        HmgDecrementShareReferenceCountEx(v27, 0LL);
      }
      *(_QWORD *)(v12 + 200) = 0LL;
      XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v26, v19, v20, v21);
    }
    if ( v13 )
    {
      XEPATHOBJ::XEPATHOBJ((XEPATHOBJ *)v26, v13, a3, a4);
      if ( v27 )
      {
        if ( (*((_DWORD *)v27 + 22) & 1) == 0 )
        {
          HmgIncrementShareReferenceCount(v27);
        }
        *(_QWORD *)(v12 + 200) = v13;
      }
      XEPATHOBJ::~XEPATHOBJ((XEPATHOBJ *)v26, v22, v23, v24);
    }
  }
  v15 = (_OWORD *)((char *)this + 80);
  v16 = (_OWORD *)(*(_QWORD *)a2 + 80LL);
  do
  {
    *v16 = *v15;
    v16[1] = v15[1];
    v16[2] = v15[2];
    v16[3] = v15[3];
    v16[4] = v15[4];
    v16[5] = v15[5];
    v16[6] = v15[6];
    v16 += 8;
    v17 = v15[7];
    v15 += 8;
    *(v16 - 1) = v17;
    --v7;
  }
  while ( v7 );
  *v16 = *v15;
  v16[1] = v15[1];
  v16[2] = v15[2];
  v16[3] = v15[3];
  v16[4] = v15[4];
  v18 = (DC *)*((_QWORD *)this + 37);
  if ( v18 == (DC *)((char *)this + 264) )
  {
    *(_QWORD *)(*(_QWORD *)a2 + 296LL) = *(_QWORD *)a2 + 264LL;
  }
  else if ( v18 )
  {
    *(_QWORD *)(*(_QWORD *)a2 + 296LL) = PALLOCMEM((unsigned int)(8 * *((_DWORD *)this + 76)), 1684300103LL, a3);
    v25 = *(void **)(*(_QWORD *)a2 + 296LL);
    if ( v25 )
    {
      memmove(v25, *((const void **)this + 37), 8LL * *((unsigned int *)this + 76));
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)a2 + 304LL) = 0;
    }
  }
}
