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
  __int64 v14; // r9
  __int64 v15; // rdx
  BRUSH *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  int v20; // ecx
  __int64 v21; // rcx
  unsigned int v22; // eax
  __int64 v23; // [rsp+20h] [rbp-60h] BYREF
  _ERESOURCE *v24; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v25[8]; // [rsp+30h] [rbp-50h] BYREF
  int v26; // [rsp+38h] [rbp-48h]
  struct _BASEOBJECT *v27[2]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD v28[5]; // [rsp+58h] [rbp-28h] BYREF

  v7 = 0;
  BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v27, a1);
  v8 = v27[0];
  if ( v27[0] )
  {
    v9 = *((_DWORD *)v27[0] + 10);
    if ( (v9 & 0x10) != 0 && ((v9 & 0x200) == 0 || a4) && ((v9 >> 10) & 1) == a3 )
    {
      v10 = 0LL;
      v11 = 0;
      SEMOBJ<20>::SEMOBJ<20>(&v24);
      if ( *((_DWORD *)v8 + 2) == 1 || a4 )
      {
        v7 = 1;
        *((_DWORD *)v8 + 19) = a2;
        HANDLELOCK::HANDLELOCK((__int64)v25, v8, 1LL, v14);
        if ( v26 )
        {
          if ( *((_DWORD *)v8 + 2) == 1 )
          {
            if ( *((_DWORD *)v8 + 25) != -1 )
            {
              v20 = *((_DWORD *)v8 + 10);
              if ( v20 >= 0 )
              {
                v10 = (void *)*((_QWORD *)v8 + 15);
                v11 = ((unsigned int)v20 >> 30) & 1;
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
            v23 = 0LL;
            v21 = 0LL;
            *((_DWORD *)v8 + 26) = -1;
            *((_DWORD *)v8 + 27) = -1;
            *((_DWORD *)v8 + 28) = -1;
            while ( 1 )
            {
              LOBYTE(v15) = 1;
              v22 = HmgSafeNextObjt(v21, v15, &v23, v18);
              v21 = v22;
              if ( !v22 )
              {
                break;
              }
              if ( *(struct _BASEOBJECT **)(v23 + 1312) == v8 )
              {
                *(_DWORD *)(v23 + 316) |= 1u;
              }
            }
          }
          HANDLELOCK::vUnlock((HANDLELOCK *)v25);
        }
        *((_DWORD *)v8 + 11) = BRUSH::ulGlobalBrushUnique(v16, v15, v17, v18);
        HANDLELOCK::~HANDLELOCK((HANDLELOCK *)v25);
      }
      SEMOBJ<20>::vUnlock(&v24, v12, v13);
      if ( v10 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v10, 0xFFFFFFFF) == 1 )
        {
          RBRUSH::vFreeOrCacheRBrush(v10, v11);
        }
        *((_QWORD *)v8 + 15) = 0LL;
      }
      v8 = v27[0];
    }
    if ( v8 )
    {
      XEBRUSHOBJ::RestoreAttributes((XEBRUSHOBJ *)v27);
      HmgDecrementShareReferenceCountEx(v27[0], 0LL);
    }
  }
  PopThreadGuardedObject(v28);
  return v7;
}
