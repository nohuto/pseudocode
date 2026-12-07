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

__int64 __fastcall RGNMEMOBJ::iReduce(RGNMEMOBJ *this, struct RGNOBJ *a2, __int64 a3, __int64 a4)
{
  unsigned int v6; // ebx
  _DWORD *v8; // rax
  const struct REGION_CORE *v9; // r9
  ULONG_PTR v10; // [rsp+20h] [rbp-28h] BYREF
  struct _RECTL si128; // [rsp+28h] [rbp-20h] BYREF

  if ( qword_1402AEA78 )
  {
    return Win32kRS::RegionCore_iReduce(
             (Win32kRS *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL)),
             (struct REGION_CORE *)((*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL)),
             (const struct REGION_CORE *)-*(_QWORD *)this);
  }
  v10 = 0LL;
  RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v10, 112LL, a3, a4);
  RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v10);
  if ( !v10 )
  {
    goto LABEL_3;
  }
  si128 = (struct _RECTL)_mm_load_si128((const __m128i *)&_xmm);
  RGNOBJ::vSet((RGNOBJ *)&v10, &si128);
  v8 = *(_DWORD **)this;
  LOBYTE(v9) = 8;
  v8[13] = 0x7FFFFFFF;
  v8[14] = 0x7FFFFFFF;
  v8[15] = 0x80000000;
  v8[16] = 0x80000000;
  if ( (unsigned int)RGNOBJ::bMerge(this, (struct RGNOBJ *)&v10, a2, v9) )
  {
    v6 = RGNOBJ::iComplexity(this);
  }
  else
  {
LABEL_3:
    RGNOBJ::vSet(this);
    v6 = 0;
  }
  RGNMEMOBJTMP::~RGNMEMOBJTMP(&v10);
  return v6;
}
