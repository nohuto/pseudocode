/*
 * XREFs of ?PopClip@COcclusionContext@@AEAAXXZ
 * Callers:
 *     ?Pop@COcclusionContext@@UEAAJXZ
 * Callees:
 *     <none>
 */

void __fastcall COcclusionContext::PopClip(COcclusionContext *this)
{
  int v1; // eax
  int v2; // eax
  int v3; // eax
  int v4; // eax

  v1 = *((_DWORD *)this + 430);
  if ( v1 )
  {
    *((_DWORD *)this + 430) = v1 - 1;
  }
  v2 = *((_DWORD *)this + 34);
  if ( v2 )
  {
    *((_DWORD *)this + 34) = v2 - 1;
  }
  v3 = *((_DWORD *)this + 46);
  if ( v3 )
  {
    *((_DWORD *)this + 46) = v3 - 1;
  }
  v4 = *((_DWORD *)this + 40);
  if ( v4 )
  {
    *((_DWORD *)this + 40) = v4 - 1;
  }
}
