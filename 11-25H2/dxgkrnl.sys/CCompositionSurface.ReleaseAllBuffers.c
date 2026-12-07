/*
 * XREFs of ?ReleaseAllBuffers@CCompositionSurface@@IEAA_NXZ
 * Callers:
 *     ?Bind@CCompositionSurface@@QEAAJAEBUCSM_BUFFER_INFO@@_N111PEA_K@Z
 *     ?Delete@CCompositionSurface@@MEAAJPEAX@Z
 *     ?UnBind@CCompositionSurface@@QEAAJ_N@Z
 *     NtBindCompositionSurface
 * Callees:
 *     ??_GCFlipExBuffer@@MEAAPEAXI@Z
 *     _guard_dispatch_icall
 */

char __fastcall CCompositionSurface::ReleaseAllBuffers(CCompositionSurface *this)
{
  char v1; // di
  CCompositionSurface **v3; // rbx
  CCompositionSurface **v4; // rax
  CCompositionSurface *v5; // rcx
  CFlipExBuffer *v6; // rcx
  CFlipExBuffer *(__fastcall *v7)(CFlipExBuffer *, char); // rax
  CCompositionSurface *v8; // rcx

  v1 = 0;
  if ( *((_DWORD *)this + 30) )
  {
    v3 = (CCompositionSurface **)((char *)this + 104);
    v4 = (CCompositionSurface **)*((_QWORD *)this + 13);
    if ( v4[1] != (CCompositionSurface *)((char *)this + 104) )
    {
      goto LABEL_14;
    }
    v5 = *v4;
    if ( *((CCompositionSurface ***)*v4 + 1) != v4 )
    {
      goto LABEL_14;
    }
    *v3 = v5;
    *((_QWORD *)v5 + 1) = v3;
    if ( v4 != v3 )
    {
      v1 = 1;
      while ( 1 )
      {
        v6 = (CFlipExBuffer *)(v4 - 3);
        if ( v4 != (CCompositionSurface **)24 )
        {
          v7 = **(CFlipExBuffer *(__fastcall ***)(CFlipExBuffer *, char))v6;
          if ( v7 == CFlipExBuffer::`scalar deleting destructor' )
          {
            CFlipExBuffer::`scalar deleting destructor'(v6, 1);
          }
          else
          {
            v7(v6, 1);
          }
        }
        v4 = (CCompositionSurface **)*v3;
        if ( *((CCompositionSurface ***)*v3 + 1) != v3 )
        {
          break;
        }
        v8 = *v4;
        if ( *((CCompositionSurface ***)*v4 + 1) != v4 )
        {
          break;
        }
        *v3 = v8;
        *((_QWORD *)v8 + 1) = v3;
        if ( v4 == v3 )
        {
          goto LABEL_12;
        }
      }
LABEL_14:
      __fastfail(3u);
    }
LABEL_12:
    *((_DWORD *)this + 30) = 0;
  }
  return v1;
}
