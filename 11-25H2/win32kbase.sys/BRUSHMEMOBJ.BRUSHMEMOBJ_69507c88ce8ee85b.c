/*
 * XREFs of ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 * Callers:
 *     bInitBrush
 *     bInitBRUSHOBJ
 *     hCreateSolidBrushInternal
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VBRUSHMEMOBJ@@@@QEAA@XZ
 *     ??0HmgInsertObjectHelper@@QEAA@XZ
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ?bLockHobj@HANDLELOCK@@QEAAHPEAUHOBJ__@@E@Z
 *     ?FreeBrushMemory@@YAXPEAVBRUSH@@@Z
 *     ?GreEncodeUserModePointer@@YAPEAXPEAX@Z
 *     ?pbrAllocBrush@BRUSHMEMOBJ@@AEAAPEAVBRUSH@@H@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     HmgAllocateObjectAttr
 *     HmgFreeObjectAttr
 *     HmgInsertObjectInternal
 *     HmgRemoveObject
 */

BRUSHMEMOBJ *__fastcall BRUSHMEMOBJ::BRUSHMEMOBJ(BRUSHMEMOBJ *this, int a2, unsigned int a3, unsigned int a4, int a5)
{
  __int64 v9; // r8
  __int64 v10; // r9
  struct BRUSH *v11; // rax
  struct BRUSH *v12; // rdi
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  unsigned int v17; // ebx
  unsigned int v18; // ebx
  char v19; // r12
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  unsigned __int64 inserted; // rbx
  struct BRUSH *v24; // rcx
  __int64 v25; // rcx
  _QWORD *ObjectAttr; // r15
  unsigned __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v32; // [rsp+30h] [rbp-88h] BYREF
  int v33; // [rsp+38h] [rbp-80h]
  __int16 v34; // [rsp+3Ch] [rbp-7Ch]
  __int64 v35; // [rsp+40h] [rbp-78h]
  unsigned __int64 v36; // [rsp+48h] [rbp-70h]
  struct BRUSH *v37; // [rsp+50h] [rbp-68h]
  _QWORD *v38; // [rsp+58h] [rbp-60h]
  _QWORD *v39; // [rsp+60h] [rbp-58h]
  _BYTE v40[32]; // [rsp+68h] [rbp-50h] BYREF
  struct BRUSH *v41; // [rsp+88h] [rbp-30h]

  *((_DWORD *)this + 2) = 0;
  UnexpectedThreadTerminationHandler<BRUSHMEMOBJ>::UnexpectedThreadTerminationHandler<BRUSHMEMOBJ>((unsigned __int64)this + 16);
  if ( a3 <= 0xC )
  {
    v11 = BRUSHMEMOBJ::pbrAllocBrush(this, a4, v9, v10);
    v12 = v11;
    v37 = v11;
    *(_QWORD *)this = v11;
    if ( v11 )
    {
      *((_DWORD *)v11 + 19) = a2;
      *((_DWORD *)v11 + 20) = a3;
      *((_QWORD *)v11 + 3) = 0LL;
      v39 = (_QWORD *)((char *)v11 + 48);
      **((_DWORD **)v11 + 6) = 0;
      if ( a3 >= 6 )
      {
        v13 = a3 - 6;
        if ( v13 )
        {
          v14 = v13 - 1;
          if ( v14 )
          {
            v15 = v14 - 1;
            if ( v15 )
            {
              v16 = v15 - 1;
              if ( v16 )
              {
                v17 = v16 - 1;
                if ( v17 )
                {
                  v18 = v17 - 1;
                  if ( v18 )
                  {
                    if ( v18 == 1 )
                    {
                      *((_DWORD *)v11 + 10) = 256;
                    }
                  }
                  else
                  {
                    *((_DWORD *)v11 + 10) = 22;
                  }
                }
                else
                {
                  *((_DWORD *)v11 + 10) = 18;
                }
              }
              else
              {
                *((_DWORD *)v11 + 10) = 21;
              }
            }
            else
            {
              *((_DWORD *)v11 + 10) = 17;
            }
          }
          else
          {
            *((_DWORD *)v11 + 10) = 20;
          }
        }
        else
        {
          *((_DWORD *)v11 + 10) = 16;
        }
      }
      else
      {
        *((_DWORD *)v11 + 10) = 32802;
      }
      v19 = 0;
      HmgInsertObjectHelper::HmgInsertObjectHelper((HmgInsertObjectHelper *)v40);
      inserted = 0LL;
      v36 = 0LL;
      if ( !v41 )
      {
        inserted = HmgInsertObjectInternal(v12, 3, 0x10u);
        v36 = inserted;
        v24 = v41;
        if ( inserted )
        {
          v24 = v12;
        }
        v41 = v24;
      }
      if ( inserted )
      {
        if ( a5 )
        {
          ObjectAttr = (_QWORD *)HmgAllocateObjectAttr();
          v38 = ObjectAttr;
          if ( ObjectAttr )
          {
            v32 = 0LL;
            v33 = 0;
            v34 = 0;
            v35 = *(_QWORD *)(W32GetSessionState(v25, v20, v21, v22) + 88);
            HANDLELOCK::bLockHobj((HANDLELOCK *)&v32, *(struct HOBJ__ **)v12, 16);
            if ( v33 )
            {
              *ObjectAttr = *((_QWORD *)v12 + 9);
              v27 = GreEncodeUserModePointer((unsigned __int64)ObjectAttr);
              *(_QWORD *)(v32 + 16) = v27;
              *v39 = ObjectAttr;
              HANDLELOCK::vUnlock((HANDLELOCK *)&v32);
            }
            HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v32);
          }
        }
      }
      else
      {
        v19 = 1;
        *(_QWORD *)this = 0LL;
      }
      HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v40, v20, v21, v22);
      if ( v19 )
      {
        FreeBrushMemory((unsigned int *)v12, v28, v29, v30);
      }
    }
  }
  else
  {
    *(_QWORD *)this = 0LL;
  }
  return this;
}
