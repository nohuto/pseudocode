/*
 * XREFs of XDCOBJ_vCleanupColorTransformWrap
 * Callers:
 *     <none>
 * Callees:
 *     ??0COLORTRANSFORMOBJ@@QEAA@PEAX@Z
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?bDelete@COLORTRANSFORMOBJ@@QEAAHAEAVXDCOBJ@@@Z
 */

void __fastcall XDCOBJ_vCleanupColorTransformWrap(struct XDCOBJ *a1)
{
  __int64 *v2; // rbx
  __int64 *v3; // rsi
  _BYTE v4[32]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h]

  v2 = *(__int64 **)(*(_QWORD *)a1 + 2080LL);
  while ( v2 )
  {
    COLORTRANSFORMOBJ::COLORTRANSFORMOBJ((COLORTRANSFORMOBJ *)v4, *v2);
    v3 = v2;
    if ( v5 )
    {
      COLORTRANSFORMOBJ::bDelete((COLORTRANSFORMOBJ *)v4, a1);
    }
    v2 = *(__int64 **)(*(_QWORD *)a1 + 2080LL);
    if ( v2 == v3 )
    {
      v2 = (__int64 *)v2[1];
      *(_QWORD *)(*(_QWORD *)a1 + 2080LL) = v2;
    }
    SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v4);
  }
}
