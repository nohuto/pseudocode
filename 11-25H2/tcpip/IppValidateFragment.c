/*
 * XREFs of IppValidateFragment @ 0x1400EFD94
 * Callers:
 *     IppAddFragmentToGroup @ 0x1400EF460 (IppAddFragmentToGroup.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppValidateFragment(__int64 a1, int a2, int a3, int *a4)
{
  bool v4; // zf
  int v5; // ecx

  v4 = *(_DWORD *)(a1 + 22460) == 0;
  *a4 = 18;
  if ( v4 )
  {
    v5 = 1;
LABEL_8:
    *a4 = v5;
    return v5 != 18 ? 0xC000021B : 0;
  }
  if ( !a2 )
  {
    v5 = 9;
    goto LABEL_8;
  }
  v5 = 18;
  if ( (unsigned int)(a2 + a3) > 0xFFFF )
  {
    v5 = 5;
    goto LABEL_8;
  }
  return v5 != 18 ? 0xC000021B : 0;
}
