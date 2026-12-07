/*
 * XREFs of ??0BRUSHMEMOBJ@@QEAA@PEAUHBITMAP__@@0HKKH@Z
 * Callers:
 *     GreCreatePatternBrushInternal
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VBRUSHMEMOBJ@@@@QEAA@XZ
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ?FreeBrushMemory@@YAXPEAVBRUSH@@@Z
 *     ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@PEAVOBJECT@@_N1E@Z
 *     ?pbrAllocBrush@BRUSHMEMOBJ@@AEAAPEAVBRUSH@@H@Z
 *     PushThreadGuardedObject
 */

BRUSHMEMOBJ *__fastcall BRUSHMEMOBJ::BRUSHMEMOBJ(
        BRUSHMEMOBJ *this,
        HBITMAP a2,
        HBITMAP a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        unsigned int a7)
{
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // ebx
  struct BRUSH *v14; // rax
  unsigned int *v15; // rdi
  _DWORD *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // r9
  _OWORD v21[2]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v22; // [rsp+50h] [rbp-28h]

  *((_DWORD *)this + 2) = 0;
  UnexpectedThreadTerminationHandler<BRUSHMEMOBJ>::UnexpectedThreadTerminationHandler<BRUSHMEMOBJ>((unsigned __int64)this + 16);
  v13 = a6;
  if ( a5 == 1 )
  {
    v13 = a6 | 0x1000;
  }
  else if ( a5 == 2 )
  {
    v13 = a6 | 0x2000;
  }
  v14 = BRUSHMEMOBJ::pbrAllocBrush(this, a7, v11, v12);
  *(_QWORD *)this = v14;
  v15 = (unsigned int *)v14;
  if ( v14 )
  {
    *((_DWORD *)v14 + 19) = 0;
    v16 = (_DWORD *)*((_QWORD *)v14 + 6);
    *((_DWORD *)v14 + 20) = 13;
    *((_QWORD *)v14 + 3) = a2;
    *((_QWORD *)v14 + 4) = a3;
    *v16 = 0;
    *((_DWORD *)v14 + 10) = v13;
    if ( a4 )
    {
      *((_DWORD *)v14 + 10) = v13 | 0x20003;
    }
    memset(v21, 0, sizeof(v21));
    PushThreadGuardedObject(
      v21,
      (__int64)v21,
      (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
    v22 = 0LL;
    if ( !HmgInsertObjectHelper::Insert((HmgInsertObjectHelper *)v21, (struct OBJECT *)v15, 1u, 0, 16) )
    {
      FreeBrushMemory(v15, v17, v18, v19);
      *(_QWORD *)this = 0LL;
    }
    HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v21, v17, v18, v19);
  }
  return this;
}
