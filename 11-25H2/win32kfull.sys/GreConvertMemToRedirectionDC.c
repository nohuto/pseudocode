/*
 * XREFs of GreConvertMemToRedirectionDC
 * Callers:
 *     ?BltOldRedirectionBitsToNewBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@1PEBUtagBITMAP@@2HH@Z
 *     UpdateSpriteArea
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJA@@@@QEAA@XZ
 *     ?vAltUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 */

__int64 __fastcall GreConvertMemToRedirectionDC(Gre::Base *a1, _DWORD *a2)
{
  unsigned int v3; // edi
  __int64 v5; // rdx
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rax
  __int64 v10; // rdx
  int v11; // ecx
  __int64 *v12; // [rsp+20h] [rbp-50h] BYREF
  int v13; // [rsp+28h] [rbp-48h]
  struct Gre::Base::SESSION_GLOBALS *v14; // [rsp+30h] [rbp-40h]
  __int64 v15; // [rsp+38h] [rbp-38h]
  int v16; // [rsp+40h] [rbp-30h]
  _OWORD v17[2]; // [rsp+48h] [rbp-28h] BYREF

  v3 = 0;
  v15 = 0LL;
  v14 = Gre::Base::Globals(a1);
  v13 = 0;
  v16 = 0;
  UnexpectedThreadTerminationHandler<DCOBJA>::UnexpectedThreadTerminationHandler<DCOBJA>(v17);
  LOBYTE(v5) = 1;
  v6 = HmgShareLockEx((__int64)a1, v5, 0LL);
  v12 = (__int64 *)v6;
  v7 = v6;
  *a2 = 0;
  if ( v6 )
  {
    if ( *(_DWORD *)(v6 + 32) == 1 )
    {
      v8 = *(_QWORD *)(v6 + 48);
      if ( v8 )
      {
        if ( (*(_DWORD *)(v8 + 2112) & 0x400) != 0 )
        {
          *(_DWORD *)(v7 + 36) |= 0x4000u;
          v3 = 1;
          *((_DWORD *)v12 + 9) |= 1u;
          *((_DWORD *)v12 + 8) = 0;
          v10 = v12[62];
          v11 = *(_DWORD *)(v10 + 112);
          if ( (v11 & 0x800) == 0 && !*(_WORD *)(v10 + 100) )
          {
            *a2 = 1;
            *(_DWORD *)(v10 + 112) = v11 | 0x800;
          }
        }
      }
    }
  }
  XDCOBJ::vAltUnlockNoNullSet(&v12);
  PopThreadGuardedObject((__int64)v17);
  return v3;
}
