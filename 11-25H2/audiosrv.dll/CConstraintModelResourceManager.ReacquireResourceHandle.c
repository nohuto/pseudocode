/*
 * XREFs of ?ReacquireResourceHandle@CConstraintModelResourceManager@@AEAAJ_KPEAU_ResourceInfo@@KKPEAHPEA_K@Z
 * Callers:
 *     ?AssignResourceGroup@CConstraintModelResourceManager@@AEAAJPEAUIMMDevice@@AEAVEndpointInfo@@PEAU_ResourceInfo@@KKHPEAUResourceHandleInfo@@@Z
 *     ?DoReacquireResourceGroup@CConstraintModelResourceManager@@AEAAJKPEAUReacquireResourceHandleInfo@@@Z
 *     ?DoReacquireSaDeviceResource@CConstraintModelResourceManager@@AEAAJKPEAUReacquireResourceHandleInfo@@@Z
 * Callees:
 *     ?AcquireResourceHandle@CConstraintModelResourceManager@@AEAAJPEAU_ResourceInfo@@KKHPEA_K@Z
 */

__int64 __fastcall CConstraintModelResourceManager::ReacquireResourceHandle(
        CConstraintModelResourceManager *this,
        __int64 a2,
        struct _ResourceInfo *a3,
        unsigned int a4,
        unsigned int a5,
        int *a6,
        unsigned __int64 *a7)
{
  DWORD v11; // eax
  int v12; // ebx
  signed int LastError; // eax

  if ( a6 )
  {
    *a6 = 0;
  }
  v11 = WaitForSingleObject(*((HANDLE *)this + 9), 0x3E8u);
  if ( v11 == 258 )
  {
    return (unsigned int)-2147023436;
  }
  else
  {
    if ( v11 != -1 )
    {
      goto LABEL_9;
    }
    LastError = GetLastError();
    v12 = LastError;
    if ( LastError > 0 )
    {
      v12 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v12 >= 0 )
    {
LABEL_9:
      v12 = RmReleaseResources(a2);
      if ( v12 >= 0 )
      {
        if ( a6 )
        {
          *a6 = 1;
        }
        v12 = CConstraintModelResourceManager::AcquireResourceHandle((_RTL_CRITICAL_SECTION *)this, a3, a4, a5, 0, a7);
      }
      ReleaseMutex(*((HANDLE *)this + 9));
    }
  }
  return (unsigned int)v12;
}
