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

_BOOL8 __fastcall GreCleanDCAndSetOwnerEx(struct HOBJ__ *a1, int a2, int a3, int a4)
{
  __int64 v8; // r8
  BOOL v9; // ebx
  DC *v11[5]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v12[4]; // [rsp+48h] [rbp-50h] BYREF
  _QWORD v13[4]; // [rsp+68h] [rbp-30h] BYREF
  char v14; // [rsp+88h] [rbp-10h]

  APIDCOBJ::APIDCOBJ((APIDCOBJ *)v11, (HDC)a1);
  v9 = v11[0] && (unsigned int)XDCOBJ::bCleanDC(v11, 0, v8) && (unsigned int)GreSetDCOwnerEx(a1, a2, a3, a4);
  if ( v14 )
  {
    XDCOBJ::vUnlock((XDCOBJ *)v11);
  }
  else
  {
    v11[0] = 0LL;
  }
  PopThreadGuardedObject(v13);
  XDCOBJ::vUnlockNoNullSet(v11);
  PopThreadGuardedObject(v12);
  return v9;
}
