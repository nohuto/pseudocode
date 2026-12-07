/*
 * XREFs of NtGdiEngAssociateSurface
 * Callers:
 *     <none>
 * Callees:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_GRETHREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?ValidUmpdHdev@@YAPEAUHDEV__@@PEAU1@@Z
 *     ?ValidUmpdHooks@@YAHPEAVPDEVOBJ@@K@Z
 */

__int64 __fastcall NtGdiEngAssociateSurface(HSURF hsurf, Gre::Base *a2, int a3)
{
  struct _GRETHREAD *CurrentThread; // rax
  unsigned int v7; // edi
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 valid; // rax
  unsigned int v12; // ebx
  HDEV v13; // r10
  _OWORD v15[2]; // [rsp+20h] [rbp-59h] BYREF
  __int64 v16; // [rsp+40h] [rbp-39h]
  _BYTE v17[112]; // [rsp+50h] [rbp-29h] BYREF
  __int64 v18; // [rsp+F8h] [rbp+7Fh] BYREF

  CurrentThread = GreGetCurrentThread((__int64)hsurf, (__int64)a2);
  UMPDOBJ::UMPDENGCALL::UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v17, CurrentThread);
  v7 = 0;
  memset(v15, 0, sizeof(v15));
  PushThreadGuardedObject(
    (__int64)v15,
    (__int64)v15,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  v16 = 0LL;
  LOBYTE(v8) = 5;
  v9 = HmgShareLockCheckIgnoreStockBit((__int64)hsurf, v8);
  v16 = v9;
  v10 = v9;
  if ( v9 && (*(_DWORD *)(v9 + 112) & 0x40000) != 0 )
  {
    valid = ValidUmpdHdev(a2);
    if ( valid )
    {
      v12 = a3 & 0xFFFFB7EF;
      v18 = valid;
      if ( (v12 & 0xFFFC4A10) == 0 && (unsigned int)ValidUmpdHooks((struct PDEVOBJ *)&v18, v12) )
      {
        v7 = EngAssociateSurface(hsurf, v13, v12);
      }
      PDEVOBJ::vUnreferencePdev((__int64)&v18);
    }
    v10 = v16;
  }
  if ( v10 )
  {
    DEC_SHARE_REF_CNT(v10);
  }
  PopThreadGuardedObject((__int64)v15);
  UMPDOBJ::UMPDENGCALL::~UMPDENGCALL((UMPDOBJ::UMPDENGCALL *)v17);
  return v7;
}
