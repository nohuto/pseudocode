/*
 * XREFs of EngCreateClip
 * Callers:
 *     ?MulEnableSurface@@YAPEAUHSURF__@@PEAUDHPDEV__@@@Z
 * Callees:
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     __security_check_cookie
 *     EngAllocMem
 *     EngDeleteClip
 */

CLIPOBJ *EngCreateClip(void)
{
  CLIPOBJ *v0; // rbx
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  struct _RECTL v5; // [rsp+28h] [rbp-20h] BYREF

  v0 = (CLIPOBJ *)EngAllocMem(1u, 0x98u, 0x76726447u);
  if ( !v0 )
  {
    return v0;
  }
  v4 = 0LL;
  RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v4, 112LL, v1, v2);
  if ( v4 )
  {
    *(_QWORD *)&v0[2].rclBounds.top = v4;
    v5.top = -134217728;
    v5.left = -134217728;
    *(_WORD *)&v0->iDComplexity = 256;
    v5.bottom = 0x7FFFFFF;
    v5.right = 0x7FFFFFF;
    v0->iMode = 0;
    RGNOBJ::vSet((RGNOBJ *)&v4, &v5);
    return v0;
  }
  EngDeleteClip(v0);
  return 0LL;
}
