/*
 * XREFs of ?TryLookupPreCompiledBytecode@CommonRenderingShaderDesc@@SA?AV?$span@$$CBE$0?0@gsl@@AEBU1@@Z
 * Callers:
 *     ?GetCommonRenderingShaderInternalNoRef@CCommonRenderingShaderCache@@AEAAJPEAVCD3DDevice@@AEBUCommonRenderingShaderDesc@@PEAIPEAPEAUID3D11PixelShader@@@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CommonRenderingShaderDesc::TryLookupPreCompiledBytecode(_QWORD *a1, __int64 a2)
{
  void *v2; // rax

  if ( *(_DWORD *)(a2 + 16) > 1u || *(_DWORD *)(a2 + 24) != -1 || *(_BYTE *)(a2 + 29) )
  {
    goto LABEL_10;
  }
  if ( *(_DWORD *)a2 == 1 )
  {
    *a1 = 800LL;
    v2 = &unk_1803E01D0;
    goto LABEL_8;
  }
  if ( *(_DWORD *)a2 == 2 )
  {
    *a1 = 824LL;
    v2 = &unk_1803C1150;
    goto LABEL_8;
  }
  if ( *(_DWORD *)a2 != 5 )
  {
LABEL_10:
    a1[1] = 0LL;
    *a1 = 0LL;
    return a1;
  }
  *a1 = 856LL;
  v2 = &unk_1803C0DF0;
LABEL_8:
  a1[1] = v2;
  return a1;
}
