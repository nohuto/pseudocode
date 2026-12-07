/*
 * XREFs of ??Econst_iterator@ControlPointCollection@Path@@QEAAAEAV012@XZ
 * Callers:
 *     ?Interpolate@CInterpolatePathsOperation@@QEAAJPEBVCPathData@@0MPEAPEAV2@@Z
 *     ?IsEmpty@CPathSegmentsShape@@UEBA_NXZ
 * Callees:
 *     ?GetSize@Segment@Path@@SAIW4SegmentType@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall Path::ControlPointCollection::const_iterator::operator++(__int64 a1)
{
  int v2; // r9d
  int v3; // ecx
  unsigned __int8 *v4; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 1;
  v3 = *(_DWORD *)(a1 + 16) + 1;
  v4 = *(unsigned __int8 **)a1;
  *(_DWORD *)(a1 + 16) = v3;
  switch ( *v4 )
  {
    case 0u:
      goto LABEL_12;
    case 1u:
      v2 = 0;
      break;
    case 2u:
    case 3u:
LABEL_12:
      if ( v4 == (unsigned __int8 *)-8LL )
      {
        goto LABEL_8;
      }
      break;
    case 4u:
      if ( v4 == (unsigned __int8 *)-8LL )
      {
        goto LABEL_8;
      }
      v2 = 2;
      break;
    case 5u:
      if ( v4 == (unsigned __int8 *)-8LL )
      {
        goto LABEL_8;
      }
      v2 = 3;
      break;
    default:
      ModuleFailFastForHRESULT(0x80070057, retaddr);
  }
  if ( v3 == v2 )
  {
    *(_DWORD *)(a1 + 16) = 0;
    do
    {
      v4 = (unsigned __int8 *)(*(_QWORD *)a1 + (unsigned int)Path::Segment::GetSize(*v4));
      *(_QWORD *)a1 = v4;
      if ( v4 == *(unsigned __int8 **)(a1 + 8) )
      {
        return a1;
      }
      if ( !*v4 )
      {
        goto LABEL_24;
      }
    }
    while ( *v4 == 1 );
    if ( *v4 != 2 && *v4 != 3 && (unsigned int)*v4 - 4 > 1 )
    {
      ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
LABEL_24:
    if ( v4 == (unsigned __int8 *)-8LL )
    {
LABEL_8:
      ((void (*)(void))`gsl::details::get_terminate_handler'::`2'::handler)();
      __debugbreak();
    }
  }
  return a1;
}
