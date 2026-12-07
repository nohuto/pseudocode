/*
 * XREFs of ?UpdateCurrentEndPoint@CTrimPathOperation@@AEAAXAEBUSegment@Path@@@Z
 * Callers:
 *     ?ProcessSegment@CTrimPathOperation@@AEAA_NAEBUSegment@Path@@@Z
 *     ?Trim@CTrimPathOperation@@QEAAJPEBVCPathData@@MMMPEAPEAV2@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     ModuleFailFastForHRESULT
 */

void __fastcall CTrimPathOperation::UpdateCurrentEndPoint(CTrimPathOperation *this, const struct Path::Segment *a2)
{
  __int64 v2; // r9
  char *v3; // rax
  int v4; // xmm1_4
  void *retaddr; // [rsp+28h] [rbp+0h]

  v2 = 1LL;
  if ( *(_BYTE *)a2 != 1 )
  {
    switch ( *(_BYTE *)a2 )
    {
      case 0:
        goto LABEL_13;
      case 1:
        ModuleFailFastForHRESULT(0x80070057, retaddr);
      case 2:
      case 3:
LABEL_13:
        v3 = (char *)a2 + 8;
        if ( a2 == (const struct Path::Segment *)-8LL )
        {
          goto LABEL_9;
        }
        v2 = 0LL;
        break;
      case 4:
        v3 = (char *)a2 + 8;
        if ( a2 == (const struct Path::Segment *)-8LL )
        {
          goto LABEL_9;
        }
        break;
      case 5:
        v3 = (char *)a2 + 8;
        if ( a2 == (const struct Path::Segment *)-8LL )
        {
LABEL_9:
          `gsl::details::get_terminate_handler'::`2'::handler(this);
          __debugbreak();
        }
        v2 = 2LL;
        break;
      default:
        ModuleFailFastForHRESULT(0x80070057, retaddr);
    }
    v4 = *(_DWORD *)&v3[8 * v2 + 4];
    *((_DWORD *)this + 9) = *(_DWORD *)&v3[8 * v2];
    *((_DWORD *)this + 10) = v4;
  }
}
