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

void __fastcall GreValidateVisrgn(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v5; // eax
  int v6; // ecx
  unsigned int v7; // eax
  DC *v8; // rdi
  char v9; // bl
  __int64 v10; // [rsp+20h] [rbp-39h] BYREF
  __int64 v11; // [rsp+28h] [rbp-31h] BYREF
  char v12; // [rsp+30h] [rbp-29h]
  DC *v13[5]; // [rsp+40h] [rbp-19h] BYREF
  _QWORD v14[5]; // [rsp+68h] [rbp+Fh] BYREF
  struct _RECTL v15; // [rsp+90h] [rbp+37h] BYREF

  DCOBJA::DCOBJA((DCOBJA *)v13, a1, a3, a4);
  if ( v13[0] )
  {
    v5 = *((_DWORD *)v13[0] + 9);
    v6 = v5 | 0x100000;
    v7 = v5 & 0xFFEFFFFF;
    if ( !a2 )
    {
      v6 = v7;
    }
    *((_DWORD *)v13[0] + 9) = v6;
    v8 = v13[0];
    RIMLockShared((PULONG_PTR)v13[0] + 139);
    v9 = GrepValidateVisRgn(v13[0], *((struct REGION **)v13[0] + 142), (struct ERECTL *)&v15);
    CPushLock::ReleaseLock((PULONG_PTR)v8 + 139);
    if ( !v9 )
    {
      DC::AcquireDcVisRgnExclusive(v13[0], (__int64)&v11);
      v10 = *((_QWORD *)v13[0] + 142);
      if ( v10 )
      {
        RGNOBJ::vSet((RGNOBJ *)&v10, &v15);
      }
      if ( v12 )
      {
        CPushLock::ReleaseLock((PULONG_PTR)(v11 + 1112));
      }
    }
  }
  XDCOBJ::vAltUnlockNoNullSet(v13);
  PopThreadGuardedObject(v14);
}
