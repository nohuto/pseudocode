/*
 * XREFs of ?iReduce@RGNMEMOBJ@@QEAAJAEAVRGNOBJ@@@Z
 * Callers:
 *     GreExtCreateRegion
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bMerge@RGNOBJ@@QEAAHAEAV1@0E@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?RegionCore_iReduce@Win32kRS@@YAJPEAVREGION_CORE@@PEBV2@@Z
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall RGNMEMOBJ::iReduce(RGNMEMOBJ *this, struct RGNOBJ *a2)
{
  unsigned int v4; // ebx
  _DWORD *v6; // rax
  const struct REGION_CORE *v7; // r9
  ULONG_PTR v8; // [rsp+20h] [rbp-28h] BYREF
  struct _RECTL si128; // [rsp+28h] [rbp-20h] BYREF

  if ( qword_1402ADA58 )
  {
    return Win32kRS::RegionCore_iReduce(
             (Win32kRS *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL)),
             (struct REGION_CORE *)((*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL)),
             (const struct REGION_CORE *)-*(_QWORD *)this);
  }
  v8 = 0LL;
  RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v8, 0x70u);
  RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v8);
  if ( !v8 )
  {
    goto LABEL_3;
  }
  si128 = (struct _RECTL)_mm_load_si128((const __m128i *)&_xmm);
  RGNOBJ::vSet((RGNOBJ *)&v8, &si128);
  v6 = *(_DWORD **)this;
  LOBYTE(v7) = 8;
  v6[13] = 0x7FFFFFFF;
  v6[14] = 0x7FFFFFFF;
  v6[15] = 0x80000000;
  v6[16] = 0x80000000;
  if ( (unsigned int)RGNOBJ::bMerge(this, (struct RGNOBJ *)&v8, a2, v7) )
  {
    v4 = RGNOBJ::iComplexity(this);
  }
  else
  {
LABEL_3:
    RGNOBJ::vSet(this);
    v4 = 0;
  }
  RGNMEMOBJTMP::~RGNMEMOBJTMP(&v8);
  return v4;
}
