/*
 * XREFs of ?hCreate@COLORTRANSFORMOBJ@@QEAAPEAXAEAVXDCOBJ@@PEAUtagLOGCOLORSPACEW@@PEAXK2K2K@Z
 * Callers:
 *     ?GrepCreateColorTransform@@YAPEAXAEAVXDCOBJ@@PEAUtagLOGCOLORSPACEW@@PEAXK2K2K@Z
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1HmgInsertObjectHelper@@QEAA@XZ
 *     ?bDelete@COLORTRANSFORMOBJ@@QEAAHAEAVXDCOBJ@@@Z
 *     ?Insert@HmgInsertObjectHelper@@QEAAPEAUHOBJ__@@PEAVOBJECT@@_N1E@Z
 *     _guard_dispatch_icall
 */

struct HOBJ__ *__fastcall COLORTRANSFORMOBJ::hCreate(
        COLORTRANSFORMOBJ *this,
        struct XDCOBJ *a2,
        struct tagLOGCOLORSPACEW *a3,
        void *a4,
        unsigned int a5,
        void *a6,
        unsigned int a7,
        void *a8,
        unsigned int a9)
{
  struct HOBJ__ *v9; // rdi
  __int64 v10; // r15
  __int64 v15; // rbx
  struct OBJECT *Object; // rbp
  __int64 v17; // r8
  __int64 (__fastcall *v18)(_QWORD, struct tagLOGCOLORSPACEW *, void *, _QWORD, void *, unsigned int, void *, unsigned int, _DWORD); // r10
  __int64 v19; // rdx
  __int64 v20; // rbx
  _QWORD *v21; // rax
  _OWORD v23[2]; // [rsp+50h] [rbp-E8h] BYREF
  __int64 v24; // [rsp+70h] [rbp-C8h]
  _BYTE v25[144]; // [rsp+80h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+148h] [rbp+10h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  v15 = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
  v26 = v15;
  if ( v15 )
  {
    Object = (struct OBJECT *)AllocateObject(32LL, 14LL);
    if ( Object )
    {
      memset(v23, 0, sizeof(v23));
      PushThreadGuardedObject(
        (__int64)v23,
        (__int64)v23,
        (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
      v24 = 0LL;
      LOBYTE(v17) = 1;
      v9 = HmgInsertObjectHelper::Insert((HmgInsertObjectHelper *)v23, Object, v17, 0, 14);
      if ( v9 )
      {
        *((_QWORD *)this + 4) = Object;
        DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v25, (struct PDEVOBJ *)&v26);
        v18 = *(__int64 (__fastcall **)(_QWORD, struct tagLOGCOLORSPACEW *, void *, _QWORD, void *, unsigned int, void *, unsigned int, _DWORD))(v15 + 3192);
        if ( v18 )
        {
          v20 = v18(*(_QWORD *)(v15 + 1784), a3, a4, a5, a6, a7, a8, a9, 0);
          v10 = v20;
          if ( v20 )
          {
            *(_QWORD *)(*((_QWORD *)this + 4) + 24LL) = v20;
            v21 = (_QWORD *)Win32AllocPoolZInit(16LL, 1650745671LL);
            v19 = (__int64)v21;
            if ( v21 )
            {
              *v21 = v9;
              v21[1] = *(_QWORD *)(*(_QWORD *)a2 + 2080LL);
              *(_QWORD *)(*(_QWORD *)a2 + 2080LL) = v21;
            }
          }
        }
        else
        {
          EngSetLastError(0x57u);
        }
        DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v25, v19);
      }
      HmgInsertObjectHelper::~HmgInsertObjectHelper((HmgInsertObjectHelper *)v23);
      if ( v9 )
      {
        if ( !v10 )
        {
          *(_QWORD *)(*((_QWORD *)this + 4) + 24LL) = 0LL;
          COLORTRANSFORMOBJ::bDelete(this, a2);
          return 0LL;
        }
      }
      else
      {
        FreeObject((__int64)Object, 14LL);
      }
    }
    else
    {
      EngSetLastError(8u);
    }
  }
  return v9;
}
