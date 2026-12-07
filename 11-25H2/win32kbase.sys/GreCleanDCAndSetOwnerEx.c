/*
 * XREFs of GreCleanDCAndSetOwnerEx
 * Callers:
 *     DestroyProcessInfo
 * Callees:
 *     ??0APIDCOBJ@@QEAA@PEAUHDC__@@@Z
 *     ?bCleanDC@XDCOBJ@@QEAAHH@Z
 *     ?vUnlock@XDCOBJ@@QEAAXXZ
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     GreSetDCOwnerEx
 *     PopThreadGuardedObject
 */

_BOOL8 __fastcall GreCleanDCAndSetOwnerEx(struct HOBJ__ *a1, unsigned int a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // edi
  unsigned int v7; // esi
  __int64 v8; // r8
  __int64 v9; // r9
  BOOL v10; // ebx
  DC *v12[5]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v13[4]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v14[4]; // [rsp+68h] [rbp-30h] BYREF
  char v15; // [rsp+88h] [rbp-10h]

  v6 = a4;
  v7 = a3;
  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v12, (HDC)a1, a3, a4);
  v10 = v12[0] && (unsigned int)XDCOBJ::bCleanDC(v12, 0, v8, v9) && (unsigned int)GreSetDCOwnerEx(a1, a2, v7, v6);
  if ( v15 )
  {
    XDCOBJ::vUnlock(v12);
  }
  else
  {
    v12[0] = 0LL;
  }
  PopThreadGuardedObject(v14);
  XDCOBJ::vUnlockNoNullSet(v12);
  PopThreadGuardedObject(v13);
  return v10;
}
