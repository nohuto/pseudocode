/*
 * XREFs of GreMakeBitmapNonStock
 * Callers:
 *     ?vDec_cRef@SURFACE@@QEAAXXZ
 * Callees:
 *     ?bDIBSection@SURFACE@@QEAAHXZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     HmgLock
 *     HmgLockAndModifyHandleType
 *     HmgSetOwner
 */

unsigned __int64 __fastcall GreMakeBitmapNonStock(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int64 v4; // rdi
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rbp
  __int64 v12; // rdx
  _DWORD *v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9

  LOBYTE(a2) = 5;
  v4 = 0LL;
  v6 = HmgLock(a1, a2, a3, a4);
  v11 = *(_QWORD *)(W32GetSessionState(v8, v7, v9, v10) + 88);
  if ( v6 )
  {
    if ( (!(unsigned int)SURFACE::bDIBSection((SURFACE *)v6) || !*(_WORD *)(v6 + 100) && *(_DWORD *)(v6 + 216))
      && a1 != *(_QWORD *)(*(_QWORD *)(v11 + 3008) + 168LL)
      && (a1 & 0x800000) != 0 )
    {
      v4 = a1 & 0xFFFFFFFFFF7FFFFFuLL;
      if ( *(_DWORD *)(v6 + 168) )
      {
        if ( _bittest((const signed __int32 *)v6, 0x17u) )
        {
          *(_WORD *)(v6 + 102) |= 0x400u;
        }
      }
      else if ( (unsigned int)HmgLockAndModifyHandleType(v13, a1 & 0xFFFFFFFFFF7FFFFFuLL, v14, v15) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v11 + 4244));
        *(_QWORD *)(v6 + 32) = v4;
        *(_WORD *)(v6 + 102) &= ~0x200u;
        HmgSetOwner(a1 & 0xFFFFFFFFFF7FFFFFuLL, 0x80000002, 5);
      }
      else
      {
        v4 = 0LL;
      }
    }
    OBJECT::InterlockedDecrementExclusiveLockCount((OBJECT *)v6, v12, v14, v15);
  }
  return v4;
}
