/*
 * XREFs of ?IsBurner@CMtPtLocal@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMtPtLocal::IsBurner(CMtPtLocal *this)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  int v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+24h] [rbp-14h] BYREF

  v1 = *(_QWORD *)this;
  v2 = 0;
  v5 = 0;
  v4 = 0;
  if ( (*(int (__fastcall **)(CMtPtLocal *, int *, int *))(v1 + 256))(this, &v4, &v5) >= 0 )
  {
    return v4 & 0x60F3E6;
  }
  return v2;
}
