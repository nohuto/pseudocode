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

BRUSHMEMOBJ *__fastcall BRUSHMEMOBJ::BRUSHMEMOBJ(BRUSHMEMOBJ *this, int a2, unsigned int a3, int a4, int a5)
{
  struct BRUSH *v9; // rax
  struct BRUSH *v10; // rdi
  unsigned int v11; // ebx
  unsigned int v12; // ebx
  unsigned int v13; // ebx
  unsigned int v14; // ebx
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  char v17; // r12
  unsigned __int64 inserted; // rbx
  struct BRUSH *v19; // rcx
  __int64 v20; // rcx
  _QWORD *ObjectAttr; // r15
  unsigned __int64 v22; // rax
  __int64 v24; // [rsp+30h] [rbp-88h] BYREF
  int v25; // [rsp+38h] [rbp-80h]
  __int16 v26; // [rsp+3Ch] [rbp-7Ch]
  __int64 v27; // [rsp+40h] [rbp-78h]
  unsigned __int64 v28; // [rsp+48h] [rbp-70h]
  struct BRUSH *v29; // [rsp+50h] [rbp-68h]
  _QWORD *v30; // [rsp+58h] [rbp-60h]
  _QWORD *v31; // [rsp+60h] [rbp-58h]
  _BYTE v32[32]; // [rsp+68h] [rbp-50h] BYREF
  struct BRUSH *v33; // [rsp+88h] [rbp-30h]

  *((_DWORD *)this + 2) = 0;
  UnexpectedThreadTerminationHandler<BRUSHMEMOBJ>::UnexpectedThreadTerminationHandler<BRUSHMEMOBJ>((unsigned __int64)this + 16);
  if ( a3 <= 0xC )
  {
    v9 = BRUSHMEMOBJ::pbrAllocBrush(this, a4);
    v10 = v9;
    v29 = v9;
    *(_QWORD *)this = v9;
    if ( v9 )
    {
      *((_DWORD *)v9 + 19) = a2;
      *((_DWORD *)v9 + 20) = a3;
      *((_QWORD *)v9 + 3) = 0LL;
      v31 = (_QWORD *)((char *)v9 + 48);
      **((_DWORD **)v9 + 6) = 0;
      if ( a3 >= 6 )
      {
        v11 = a3 - 6;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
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
                    if ( v16 == 1 )
                    {
                      *((_DWORD *)v9 + 10) = 256;
                    }
                  }
                  else
                  {
                    *((_DWORD *)v9 + 10) = 22;
                  }
                }
                else
                {
                  *((_DWORD *)v9 + 10) = 18;
                }
              }
              else
              {
                *((_DWORD *)v9 + 10) = 21;
              }
            }
            else
            {
              *((_DWORD *)v9 + 10) = 17;
            }
          }
          else
          {
            *((_DWORD *)v9 + 10) = 20;
          }
        }
        else
        {
          *((_DWORD *)v9 + 10) = 16;
        }
      }
      else
      {
        *((_DWORD *)v9 + 10) = 32802;
      }
      v17 = 0;
      HmgInsertObjectHelper::HmgInsertObjectHelper((HmgInsertObjectHelper *)v32);
      inserted = 0LL;
      v28 = 0LL;
      if ( !v33 )
      {
        inserted = HmgInsertObjectInternal(v10, 3, 0x10u);
        v28 = inserted;
        v19 = v33;
        if ( inserted )
        {
          v19 = v10;
        }
        v33 = v19;
      }
      if ( inserted )
      {
        if ( a5 )
        {
          ObjectAttr = (_QWORD *)HmgAllocateObjectAttr();
          v30 = ObjectAttr;
          if ( ObjectAttr )
          {
            v24 = 0LL;
            v25 = 0;
            v26 = 0;
            v27 = *(_QWORD *)(W32GetSessionState(v20) + 88);
            HANDLELOCK::bLockHobj((HANDLELOCK *)&v24, *(struct HOBJ__ **)v10, 16);
            if ( v25 )
            {
              *ObjectAttr = *((_QWORD *)v10 + 9);
              v22 = GreEncodeUserModePointer((unsigned __int64)ObjectAttr);
              *(_QWORD *)(v24 + 16) = v22;
              *v31 = ObjectAttr;
              HANDLELOCK::vUnlock((HANDLELOCK *)&v24);
            }
            HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v24);
          }
        }
      }
      else
      {
        v17 = 1;
        *(_QWORD *)this = 0LL;
      }
      HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v32);
      if ( v17 )
      {
        FreeBrushMemory((unsigned int *)v10);
      }
    }
  }
  else
  {
    *(_QWORD *)this = 0LL;
  }
  return this;
}
