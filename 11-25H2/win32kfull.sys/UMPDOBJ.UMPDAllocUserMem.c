/*
 * XREFs of ?UMPDAllocUserMem@UMPDOBJ@@QEAAPEAXK@Z
 * Callers:
 *     ?bSendLargeBitmap@UMPDOBJ@@QEAAHPEAU_SURFOBJ@@PEAH@Z
 * Callees:
 *     ?ResetHeap@UMPDOBJ@@QEAAXXZ
 *     ?Thunk@UMPDOBJ@@QEAAKPEAXK0K@Z
 *     __security_check_cookie
 */

void *__fastcall UMPDOBJ::UMPDAllocUserMem(UMPDOBJ *this, int a2)
{
  size_t Size; // [rsp+20h] [rbp-58h]
  _QWORD v5[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v6; // [rsp+40h] [rbp-38h] BYREF
  __int128 v7; // [rsp+50h] [rbp-28h]

  v5[1] = this;
  v5[0] = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  DWORD1(v6) = 117;
  LOBYTE(v6) = 0;
  *(_QWORD *)&v7 = *(_QWORD *)this;
  DWORD2(v7) = a2;
  LODWORD(Size) = 8;
  UMPDOBJ::Thunk(this, &v6, 0x20u, v5, Size);
  UMPDOBJ::ResetHeap(this);
  return (void *)v5[0];
}
