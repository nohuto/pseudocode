/*
 * XREFs of ?HasUserCancelled@CProgressDialog@@UEAAHXZ
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CProgressDialog::HasUserCancelled(CProgressDialog *this)
{
  unsigned int v1; // edx
  int v2; // eax
  int v3; // r8d

  v1 = 0;
  v2 = 5;
  if ( !*((_DWORD *)this + 31) || *((_DWORD *)this + 36) )
  {
    if ( *((_DWORD *)this + 29) )
    {
      v2 = 3;
    }
    else if ( *((_DWORD *)this + 30) )
    {
      v2 = 2;
    }
    else
    {
      v3 = *((_DWORD *)this + 40);
      if ( (v3 & 8) == 0 && (v3 & 7) != 0 )
      {
        v2 = 1;
      }
    }
  }
  else
  {
    v2 = 4;
  }
  LOBYTE(v1) = v2 == 3;
  return v1;
}
