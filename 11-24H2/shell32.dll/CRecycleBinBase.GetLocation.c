/*
 * XREFs of ?GetLocation@CRecycleBinBase@@UEAAJPEAGK@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecycleBinBase::GetLocation(CRecycleBinBase *this, unsigned __int16 *a2, __int64 a3)
{
  unsigned int v4; // ecx
  __int64 v5; // r9
  __int64 v6; // r10
  unsigned __int16 v7; // ax
  unsigned __int16 *v8; // rax

  if ( !*((_DWORD *)this + 14) )
  {
    return 2147500037LL;
  }
  v4 = -2147024809;
  if ( a2 )
  {
    a3 = (unsigned int)a3;
    if ( (unsigned __int64)(unsigned int)a3 - 1 > 0x7FFFFFFE )
    {
      if ( (_DWORD)a3 )
      {
        *a2 = 0;
      }
    }
    else
    {
      v5 = 2147483646LL - (unsigned int)a3;
      v6 = *((_QWORD *)this + 5) - (_QWORD)a2;
      do
      {
        if ( !(v5 + a3) )
        {
          break;
        }
        v7 = *(unsigned __int16 *)((char *)a2 + v6);
        if ( !v7 )
        {
          break;
        }
        *a2++ = v7;
        --a3;
      }
      while ( a3 );
      v8 = a2 - 1;
      if ( a3 )
      {
        v8 = a2;
      }
      v4 = a3 == 0 ? 0x8007007A : 0;
      *v8 = 0;
    }
  }
  return v4;
}
