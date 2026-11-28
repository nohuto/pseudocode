/*
 * XREFs of ?CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z @ 0x180042E74
 * Callers:
 *     ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z @ 0x180042C3C (-ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K1K_N@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 */

__int64 __fastcall ReservedForLocalUse::CopyToLocalTarget(
        ReservedForLocalUse *this,
        void **a2,
        unsigned int a3,
        PSID *a4,
        unsigned __int8 **a5,
        unsigned __int8 *a6)
{
  int v8; // r13d
  __int64 i; // rdi
  void *v11; // rbx
  ULONG v12; // eax
  __int64 v13; // rbx
  int v14; // eax
  PSID v15; // rdx
  __int64 v16; // rcx

  v8 = (int)a2;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    if ( (unsigned int)i >= a3 )
      return 0LL;
    v11 = (void *)*((_QWORD *)this + i);
    RtlSetLastWin32Error(0);
    v12 = RtlLengthSid(v11);
    v13 = v12;
    if ( *a4 > (char *)a5 + (unsigned int)a6 )
      break;
    v14 = RtlCopySid(v12, *a4, *((PSID *)this + i));
    if ( v14 < 0 )
      BaseSetLastNTError(v14);
    v15 = *a4;
    v16 = 2LL * (unsigned int)(i + v8);
    a5[v16] = (unsigned __int8 *)*a4;
    LODWORD(a5[v16 + 1]) = 4;
    *a4 = (PSID)(((unsigned __int64)v15 + v13 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
  }
  return 2147500037LL;
}
