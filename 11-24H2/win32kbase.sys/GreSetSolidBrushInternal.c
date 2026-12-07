/*
 * XREFs of ?GreSetSolidBrushInternal@@YAHPEAUHBRUSH__@@KHH@Z
 * Callers:
 *     GreSetSolidBrush
 *     hCreateSolidBrushInternal
 *     SetSysColor
 * Callees:
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0HANDLELOCK@@QEAA@PEAVOBJECT@@W4HandleLockOptions@@@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ?RestoreAttributes@XEBRUSHOBJ@@IEAAXXZ
 *     ?ulGlobalBrushUnique@BRUSH@@QEAAKXZ
 *     ?vFreeOrCacheRBrush@RBRUSH@@QEAAXW4RBTYPE@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 *     HmgDecrementShareReferenceCountEx
 *     HmgSafeNextObjt
 *     PopThreadGuardedObject
 */

__int64 __fastcall GreSetSolidBrushInternal(__int64 a1, int a2, int a3, int a4)
{
  unsigned int v7; // r12d
  struct _BASEOBJECT *v8; // rbx
  unsigned int v9; // eax
  void *v10; // rdi
  int v11; // esi
  __int64 v12; // rdx
  __int64 v13; // r8
  BRUSH *v14; // rcx
  int v16; // ecx
  __int64 v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // [rsp+20h] [rbp-60h] BYREF
  _ERESOURCE *v20; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v21[8]; // [rsp+30h] [rbp-50h] BYREF
  int v22; // [rsp+38h] [rbp-48h]
  struct _BASEOBJECT *v23[2]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v24[5]; // [rsp+58h] [rbp-28h] BYREF

  v7 = 0;
  BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v23, a1);
  v8 = v23[0];
  if ( v23[0] )
  {
    v9 = *((_DWORD *)v23[0] + 10);
    if ( (v9 & 0x10) != 0 && ((v9 & 0x200) == 0 || a4) && ((v9 >> 10) & 1) == a3 )
    {
      v10 = 0LL;
      v11 = 0;
      SEMOBJ<20>::SEMOBJ<20>(&v20);
      if ( *((_DWORD *)v8 + 2) == 1 || a4 )
      {
        v7 = 1;
        *((_DWORD *)v8 + 19) = a2;
        HANDLELOCK::HANDLELOCK((__int64)v21, v8, 1);
        if ( v22 )
        {
          if ( *((_DWORD *)v8 + 2) == 1 )
          {
            if ( *((_DWORD *)v8 + 25) != -1 )
            {
              v16 = *((_DWORD *)v8 + 10);
              if ( v16 >= 0 )
              {
                v10 = (void *)*((_QWORD *)v8 + 15);
                v11 = ((unsigned int)v16 >> 30) & 1;
              }
            }
            *((_DWORD *)v8 + 24) = 0;
            *((_DWORD *)v8 + 25) = -1;
            if ( a4 )
            {
              *((_DWORD *)v8 + 10) &= ~0x80000000;
            }
            else
            {
              *((_DWORD *)v8 + 20) = 7;
              *((_DWORD *)v8 + 10) = 20;
            }
          }
          else
          {
            v19 = 0LL;
            v17 = 0LL;
            *((_DWORD *)v8 + 26) = -1;
            *((_DWORD *)v8 + 27) = -1;
            *((_DWORD *)v8 + 28) = -1;
            while ( 1 )
            {
              v18 = HmgSafeNextObjt(v17, 1, &v19);
              v17 = v18;
              if ( !v18 )
              {
                break;
              }
              if ( *(struct _BASEOBJECT **)(v19 + 1312) == v8 )
              {
                *(_DWORD *)(v19 + 316) |= 1u;
              }
            }
          }
          HANDLELOCK::vUnlock((HANDLELOCK *)v21);
        }
        *((_DWORD *)v8 + 11) = BRUSH::ulGlobalBrushUnique(v14);
        HANDLELOCK::~HANDLELOCK((HANDLELOCK *)v21);
      }
      SEMOBJ<20>::vUnlock(&v20, v12, v13);
      if ( v10 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10, 0xFFFFFFFF) == 1 )
        {
          RBRUSH::vFreeOrCacheRBrush(v10, v11);
        }
        *((_QWORD *)v8 + 15) = 0LL;
      }
      v8 = v23[0];
    }
    if ( v8 )
    {
      XEBRUSHOBJ::RestoreAttributes((XEBRUSHOBJ *)v23);
      HmgDecrementShareReferenceCountEx(v23[0], 0LL);
    }
  }
  PopThreadGuardedObject(v24);
  return v7;
}
