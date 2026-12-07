/*
 * XREFs of ?RemoveAllRealizations@CCompositionBuffer@@IEAAXXZ
 * Callers:
 *     ??1CCompositionBuffer@@UEAA@XZ
 * Callees:
 *     ??_ECBufferRealization@@MEAAPEAXI@Z
 *     _guard_dispatch_icall
 */

void __fastcall CCompositionBuffer::RemoveAllRealizations(CCompositionBuffer *this)
{
  char *v2; // rbx
  char **v3; // rax
  char **v4; // rcx
  CBufferRealization *v5; // rcx
  CBufferRealization *(__fastcall *v6)(CBufferRealization *, char); // rax

  if ( *((_DWORD *)this + 72) )
  {
    v2 = (char *)this + 272;
    while ( 1 )
    {
      v3 = (char **)*((_QWORD *)v2 + 1);
      if ( *v3 != v2 || (v4 = (char **)v3[1], *v4 != (char *)v3) )
      {
        __fastfail(3u);
      }
      *((_QWORD *)v2 + 1) = v4;
      *v4 = v2;
      if ( v3 == (char **)v2 )
      {
        break;
      }
      v5 = (CBufferRealization *)(v3 - 1);
      if ( v3 != (char **)8 )
      {
        v6 = **(CBufferRealization *(__fastcall ***)(CBufferRealization *, char))v5;
        if ( v6 == CBufferRealization::`vector deleting destructor' )
        {
          CBufferRealization::`vector deleting destructor'(v5, 1);
        }
        else
        {
          v6(v5, 1);
        }
      }
    }
    *((_DWORD *)this + 72) = 0;
  }
}
