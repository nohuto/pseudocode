/*
 * XREFs of ?bDelete@COLORTRANSFORMOBJ@@QEAAHAEAVXDCOBJ@@@Z
 * Callers:
 *     ?hCreate@COLORTRANSFORMOBJ@@QEAAPEAXAEAVXDCOBJ@@PEAUtagLOGCOLORSPACEW@@PEAXK2K2K@Z
 *     NtGdiDeleteColorTransform
 *     XDCOBJ_vCleanupColorTransformWrap
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ?bAllowDDICall@PDEVOBJ@@QEBAHXZ
 *     _guard_dispatch_icall
 */

__int64 __fastcall COLORTRANSFORMOBJ::bDelete(COLORTRANSFORMOBJ *this, struct XDCOBJ *a2)
{
  __int64 *v2; // rax
  unsigned int v3; // edi
  __int64 v6; // r15
  __int64 v7; // rbp
  __int64 v8; // rbx
  unsigned int (__fastcall *v9)(_QWORD, __int64); // rax
  __int64 v10; // rdx
  _QWORD *v11; // rdx
  _QWORD *v12; // rcx
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  __int64 v16; // [rsp+20h] [rbp-B8h]
  _BYTE v17[144]; // [rsp+30h] [rbp-A8h] BYREF
  __int64 v18; // [rsp+E0h] [rbp+8h] BYREF

  v2 = (__int64 *)*((_QWORD *)this + 4);
  v3 = 0;
  if ( v2 )
  {
    v6 = *v2;
    LOBYTE(v16) = 14;
    if ( (unsigned int)HmgRemoveObject(*v2, 0LL, 1LL, 1LL, v16, 0LL) )
    {
      v7 = *(_QWORD *)(*((_QWORD *)this + 4) + 24LL);
      if ( v7 )
      {
        v8 = *(_QWORD *)(*(_QWORD *)a2 + 48LL);
        v18 = v8;
        if ( v8 )
        {
          if ( (*(_DWORD *)(v8 + 40) & 0x8000) == 0 || (unsigned int)PDEVOBJ::bAllowDDICall((PDEVOBJ *)&v18) )
          {
            DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v17, (struct PDEVOBJ *)&v18);
            v9 = *(unsigned int (__fastcall **)(_QWORD, __int64))(v8 + 3200);
            if ( v9 )
            {
              if ( v9(*(_QWORD *)(v8 + 1784), v7) || (*(_DWORD *)(v8 + 40) & 0x8000) != 0 )
              {
                *(_QWORD *)(*((_QWORD *)this + 4) + 24LL) = 0LL;
              }
            }
            else
            {
              EngSetLastError(0x57u);
            }
            DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v17, v10);
          }
          else
          {
            *(_QWORD *)(*((_QWORD *)this + 4) + 24LL) = 0LL;
          }
        }
      }
      if ( !*(_QWORD *)(*((_QWORD *)this + 4) + 24LL) )
      {
        v11 = *(_QWORD **)(*(_QWORD *)a2 + 2080LL);
        if ( v11 )
        {
          v12 = *(_QWORD **)(*(_QWORD *)a2 + 2080LL);
          while ( v11 )
          {
            v13 = v11 + 1;
            if ( *v11 == v6 )
            {
              v14 = (_QWORD *)*v13;
              if ( v12 == v11 )
              {
                *(_QWORD *)(*(_QWORD *)a2 + 2080LL) = v14;
              }
              else
              {
                v12[1] = v14;
              }
              Win32FreePool(v11);
              break;
            }
            v12 = v11;
            v11 = (_QWORD *)*v13;
          }
        }
        FreeObject(*((_QWORD *)this + 4), 14LL);
        *((_QWORD *)this + 4) = 0LL;
      }
    }
    return 1;
  }
  return v3;
}
