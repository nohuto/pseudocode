/*
 * XREFs of ?CreateInstance@CLocalObjectCreator@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180359F90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLocalObjectCreator::CreateInstance(
        CLocalObjectCreator *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  _QWORD *v4; // rcx
  unsigned int v5; // r10d
  unsigned int (__fastcall *v6)(const struct _GUID *, void **); // r11
  __int64 v7; // rax

  *a4 = 0LL;
  v4 = &off_1804C7030;
  v5 = -2147155984;
  while ( 1 )
  {
    v6 = (unsigned int (__fastcall *)(const struct _GUID *, void **))v4[1];
    if ( !v6 )
      break;
    v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)*v4;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)*v4 )
      v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)(*v4 + 8LL);
    if ( !v7 )
      return v6(a3, a4);
    v4 += 2;
  }
  return v5;
}
