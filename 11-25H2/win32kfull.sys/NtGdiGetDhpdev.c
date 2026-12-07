/*
 * XREFs of NtGdiGetDhpdev
 * Callers:
 *     <none>
 * Callees:
 *     ?ValidUmpdHdev@@YAPEAUHDEV__@@PEAU1@@Z
 */

__int64 __fastcall NtGdiGetDhpdev(Gre::Base *a1)
{
  __int64 v1; // rbx
  __int64 valid; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0LL;
  valid = ValidUmpdHdev(a1);
  if ( valid )
  {
    v4 = valid;
    v1 = *(_QWORD *)(valid + 1784);
    PDEVOBJ::vUnreferencePdev((__int64)&v4);
  }
  return v1;
}
