/*
 * XREFs of CreateConditionRange @ 0x18053EFD0
 * Callers:
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x1804219B8 (-_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVAR.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x180023D50 (-SHCombineMultipleConditionsEx@@YAJW4tagCONDITION_TYPE@@PEAPEAUICondition@@IPEAUIConditionFactor.c)
 *     ?SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@PEBG3PEAUIRichChunk@@44PEAUIConditionFactory2@@AEBU_GUID@@PEAPEAX@Z @ 0x1801899A0 (-SHCreateLeafConditionEx@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?SemanticTypeIsNamedEntity@@YAHPEBG@Z @ 0x18053EC34 (-SemanticTypeIsNamedEntity@@YAHPEBG@Z.c)
 *     ?WritePropVariantForNamedEntity@@YAJAEBUtagPROPVARIANT@@PEBG1PEAG_KPEAPEAGPEA_K@Z @ 0x18053EDC0 (-WritePropVariantForNamedEntity@@YAJAEBUtagPROPVARIANT@@PEBG1PEAG_KPEAPEAGPEA_K@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateConditionRange(
        struct _tagpropertykey *a1,
        enum tagCONDITION_OPERATION a2,
        struct tagPROPVARIANT *a3,
        unsigned int a4,
        struct tagPROPVARIANT *a5,
        PCNZWCH lpString1,
        unsigned __int16 *a7,
        void **a8)
{
  unsigned int v8; // esi
  int Instance; // ebx
  GUID *v11; // rdx
  const unsigned __int16 *v12; // rsi
  const unsigned __int16 *v13; // rdx
  int v14; // eax
  struct IConditionFactory2 *ppv; // [rsp+68h] [rbp-98h] BYREF
  struct ICondition *v18[2]; // [rsp+70h] [rbp-90h] BYREF
  enum tagCONDITION_OPERATION v19; // [rsp+80h] [rbp-80h]
  unsigned __int64 v20; // [rsp+88h] [rbp-78h] BYREF
  struct tagPROPVARIANT *v21; // [rsp+90h] [rbp-70h]
  struct tagPROPVARIANT v22; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 v23[1024]; // [rsp+B0h] [rbp-50h] BYREF

  v8 = a4;
  v19 = a2;
  *a8 = 0LL;
  ppv = 0LL;
  v21 = a3;
  Instance = CoCreateInstance(
               &GUID_934d4698_6a59_48f8_9f29_9fb30670320e,
               0LL,
               1u,
               &GUID_71d222e1_432f_429e_8c13_b6dafde5077a,
               (LPVOID *)&ppv);
  if ( Instance >= 0 )
  {
    v11 = &GUID_0fc988d4_c935_4b97_a973_46282ea175c8;
    if ( lpString1 )
    {
      if ( (unsigned int)SemanticTypeIsNamedEntity(lpString1) )
      {
        v18[0] = 0LL;
        v12 = L"[";
        v20 = 0LL;
        v13 = L"[";
        if ( v19 != COP_GREATERTHANOREQUAL )
          v13 = L"(";
        Instance = WritePropVariantForNamedEntity(v21, v13, L"|", v23, 0x400uLL, (unsigned __int16 **)v18, &v20);
        if ( Instance >= 0 )
        {
          if ( a5->vt )
          {
            if ( a4 != 5 )
              v12 = L"(";
            v14 = WritePropVariantForNamedEntity(a5, v12, L"|F", (unsigned __int16 *)v18[0], v20, 0LL, 0LL);
          }
          else
          {
            v14 = StringCchCopyW((char *)v18[0], v20, (char *)L"+F");
          }
          Instance = v14;
          if ( v14 >= 0 )
          {
            v18[0] = 0LL;
            *(_QWORD *)&v22.vt = 31LL;
            *(_OWORD *)&v22.decVal.Lo32 = (unsigned __int64)v23;
            Instance = SHCreateLeafConditionEx(
                         a1,
                         0,
                         &v22,
                         lpString1,
                         &pszStart,
                         0LL,
                         0LL,
                         0LL,
                         ppv,
                         &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                         (void **)v18);
            if ( Instance >= 0 )
            {
              Instance = ((__int64 (__fastcall *)(struct IConditionFactory2 *, struct ICondition *, __int64))ppv->lpVtbl->ResolveCondition)(
                           ppv,
                           v18[0],
                           1LL);
              ((void (__fastcall *)(struct ICondition *))v18[0]->lpVtbl->Release)(v18[0]);
            }
          }
        }
        v8 = a4;
      }
      v11 = &GUID_0fc988d4_c935_4b97_a973_46282ea175c8;
    }
    if ( !*a8 )
    {
      *(_OWORD *)v18 = 0LL;
      Instance = SHCreateLeafConditionEx(
                   a1,
                   v19,
                   v21,
                   lpString1,
                   a7,
                   0LL,
                   0LL,
                   0LL,
                   ppv,
                   &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                   (void **)v18);
      if ( Instance >= 0 )
      {
        Instance = SHCreateLeafConditionEx(
                     a1,
                     v8,
                     a5,
                     lpString1,
                     a7,
                     0LL,
                     0LL,
                     0LL,
                     ppv,
                     &GUID_0fc988d4_c935_4b97_a973_46282ea175c8,
                     (void **)&v18[1]);
        if ( Instance >= 0 )
        {
          Instance = SHCombineMultipleConditionsEx(0, v18, 2u, ppv, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, a8);
          ((void (__fastcall *)(struct ICondition *))v18[1]->lpVtbl->Release)(v18[1]);
        }
        ((void (__fastcall *)(struct ICondition *))v18[0]->lpVtbl->Release)(v18[0]);
      }
    }
    ((void (__fastcall *)(struct IConditionFactory2 *, GUID *))ppv->lpVtbl->Release)(ppv, v11);
  }
  return (unsigned int)Instance;
}
