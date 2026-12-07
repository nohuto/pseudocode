/*
 * XREFs of GreValidateVisrgn
 * Callers:
 *     _GetDCEx
 *     GreCreateDisplayDC
 * Callees:
 *     ??0DCOBJA@@QEAA@PEAUHDC__@@@Z
 *     ?AcquireDcVisRgnExclusive@DC@@QEAA@XZ
 *     ?GrepValidateVisRgn@@YA_NPEAVDC@@PEAVREGION@@AEAVERECTL@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     __security_check_cookie
 *     PopThreadGuardedObject
 *     RIMLockShared
 */

void __fastcall GreValidateVisrgn(__int64 a1, int a2)
{
  int v3; // eax
  int v4; // ecx
  unsigned int v5; // eax
  DC *v6; // rdi
  char v7; // bl
  __int64 v8; // [rsp+20h] [rbp-39h] BYREF
  __int64 v9; // [rsp+28h] [rbp-31h] BYREF
  char v10; // [rsp+30h] [rbp-29h]
  DC *v11[5]; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v12[5]; // [rsp+68h] [rbp+Fh] BYREF
  struct _RECTL v13; // [rsp+90h] [rbp+37h] BYREF

  DCOBJA::DCOBJA((DCOBJA *)v11, a1);
  if ( v11[0] )
  {
    v3 = *((_DWORD *)v11[0] + 9);
    v4 = v3 | 0x100000;
    v5 = v3 & 0xFFEFFFFF;
    if ( !a2 )
    {
      v4 = v5;
    }
    *((_DWORD *)v11[0] + 9) = v4;
    v6 = v11[0];
    RIMLockShared((PULONG_PTR)v11[0] + 139);
    v7 = GrepValidateVisRgn(v11[0], *((struct REGION **)v11[0] + 142), (struct ERECTL *)&v13);
    CPushLock::ReleaseLock((PULONG_PTR)v6 + 139);
    if ( !v7 )
    {
      DC::AcquireDcVisRgnExclusive(v11[0], (__int64)&v9);
      v8 = *((_QWORD *)v11[0] + 142);
      if ( v8 )
      {
        RGNOBJ::vSet((RGNOBJ *)&v8, &v13);
      }
      if ( v10 )
      {
        CPushLock::ReleaseLock((PULONG_PTR)(v9 + 1112));
      }
    }
  }
  XDCOBJ::vAltUnlockNoNullSet(v11);
  PopThreadGuardedObject(v12);
}
