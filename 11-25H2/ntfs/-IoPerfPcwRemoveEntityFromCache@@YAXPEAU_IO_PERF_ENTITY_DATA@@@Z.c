/*
 * XREFs of ?IoPerfPcwRemoveEntityFromCache@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x14017F2EC
 * Callers:
 *     IoPerfEntityDisable @ 0x14017F2A4 (IoPerfEntityDisable.c)
 *     ?IoPerfPcwFreeEntityInstances@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z @ 0x14017FC4C (-IoPerfPcwFreeEntityInstances@@YAXPEAU_IO_PERF_ENTITY_DATA@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall IoPerfPcwRemoveEntityFromCache(struct _IO_PERF_ENTITY_DATA *a1)
{
  __int64 v1; // rax

  if ( *((_BYTE *)a1 + 160) )
  {
    if ( !byte_140098AA2 )
    {
      v1 = *((_DWORD *)a1 + 29) / (unsigned int)(unsigned __int16)dword_140098A58;
      if ( Src )
      {
        if ( (unsigned int)v1 < dword_140098B40 )
          *((_QWORD *)Src + v1) = 0LL;
      }
    }
  }
}
